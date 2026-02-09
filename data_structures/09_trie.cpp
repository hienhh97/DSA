/**
 * CẤU TRÚC DỮ LIỆU: CÂY TIỀN TỐ (TRIE)
 * - Cây lưu chuỗi: mỗi cạnh là một ký tự, đường đi từ gốc = một chuỗi
 * - Tìm tiền tố / từ: O(m) với m là độ dài chuỗi
 * - Ứng dụng: từ điển, autocomplete, tìm kiếm tiền tố
 */

#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

struct TrieNode {
    unordered_map<char, TrieNode*> children;
    bool isEndOfWord = false;
};

class Trie {
    TrieNode* root;
public:
    Trie() { root = new TrieNode(); }

    void insert(const string& word) {
        TrieNode* cur = root;
        for (char c : word) {
            if (cur->children.find(c) == cur->children.end())
                cur->children[c] = new TrieNode();
            cur = cur->children[c];
        }
        cur->isEndOfWord = true;
    }

    bool search(const string& word) {
        TrieNode* cur = root;
        for (char c : word) {
            if (cur->children.find(c) == cur->children.end()) return false;
            cur = cur->children[c];
        }
        return cur->isEndOfWord;
    }

    bool startsWith(const string& prefix) {
        TrieNode* cur = root;
        for (char c : prefix) {
            if (cur->children.find(c) == cur->children.end()) return false;
            cur = cur->children[c];
        }
        return true;
    }
};

int main() {
    Trie t;
    t.insert("hello");
    t.insert("heap");
    t.insert("he");
    cout << "search \"he\": " << (t.search("he") ? "Co" : "Khong") << "\n";
    cout << "search \"hello\": " << (t.search("hello") ? "Co" : "Khong") << "\n";
    cout << "startsWith \"he\": " << (t.startsWith("he") ? "Co" : "Khong") << "\n";
    cout << "startsWith \"hi\": " << (t.startsWith("hi") ? "Co" : "Khong") << "\n";
    return 0;
}

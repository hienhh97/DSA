/**
 * CẤU TRÚC DỮ LIỆU: CÂY TÌM KIẾM NHỊ PHÂN (BINARY SEARCH TREE - BST)
 * - Mỗi node: trái < gốc < phải
 * - Tìm kiếm / Chèn / Xóa trung bình: O(log n); worst O(n) nếu cây lệch
 */

#include <iostream>
using namespace std;

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BST {
    TreeNode* root;

    TreeNode* insertRec(TreeNode* node, int val) {
        if (!node) return new TreeNode(val);
        if (val < node->data) node->left = insertRec(node->left, val);
        else if (val > node->data) node->right = insertRec(node->right, val);
        return node;
    }

    void inorderRec(TreeNode* node) {
        if (!node) return;
        inorderRec(node->left);
        cout << node->data << " ";
        inorderRec(node->right);
    }

    bool searchRec(TreeNode* node, int key) {
        if (!node) return false;
        if (key == node->data) return true;
        if (key < node->data) return searchRec(node->left, key);
        return searchRec(node->right, key);
    }

public:
    BST() : root(nullptr) {}

    void insert(int val) { root = insertRec(root, val); }

    void inorder() {
        cout << "Duyet inorder (tang dan): ";
        inorderRec(root);
        cout << "\n";
    }

    bool search(int key) { return searchRec(root, key); }
};

int main() {
    BST tree;
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);
    tree.inorder();
    cout << "Tim 40: " << (tree.search(40) ? "Co" : "Khong") << "\n";
    cout << "Tim 45: " << (tree.search(45) ? "Co" : "Khong") << "\n";
    return 0;
}

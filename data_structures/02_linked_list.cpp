/**
 * CẤU TRÚC DỮ LIỆU: DANH SÁCH LIÊN KẾT (LINKED LIST)
 * - Mỗi node chứa dữ liệu và con trỏ tới node tiếp theo
 * - Chèn/Xóa ở đầu: O(1); Truy cập theo vị trí: O(n)
 * - Không cần cấp phát liên tiếp như mảng
 */

#include <iostream>
using namespace std;

// Node đơn: chứa giá trị và con trỏ next
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class LinkedList {
    Node* head;
public:
    LinkedList() : head(nullptr) {}

    // Thêm ở đầu danh sách - O(1)
    void pushFront(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    // In toàn bộ danh sách
    void print() {
        Node* cur = head;
        while (cur) {
            cout << cur->data << " -> ";
            cur = cur->next;
        }
        cout << "NULL\n";
    }

    // Tìm kiếm - O(n)
    bool search(int key) {
        Node* cur = head;
        while (cur) {
            if (cur->data == key) return true;
            cur = cur->next;
        }
        return false;
    }

    // Xóa node đầu - O(1)
    void popFront() {
        if (!head) return;
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    ~LinkedList() {
        while (head) popFront();
    }
};

int main() {
    LinkedList list;
    list.pushFront(30);
    list.pushFront(20);
    list.pushFront(10);
    cout << "Danh sach: ";
    list.print();
    cout << "Tim 20: " << (list.search(20) ? "Co" : "Khong") << "\n";
    list.popFront();
    cout << "Sau xoa dau: ";
    list.print();
    return 0;
}

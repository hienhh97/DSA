/**
 * CẤU TRÚC DỮ LIỆU: DANH SÁCH LIÊN KẾT KÉP (DOUBLY LINKED LIST)
 * - Mỗi node có con trỏ next và prev; có thể duyệt lui
 * - Xóa node đã biết con trỏ: O(1); chèn trước/sau node cho trước: O(1)
 */

#include <iostream>
using namespace std;

struct DNode {
    int data;
    DNode* prev;
    DNode* next;
    DNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class DoublyLinkedList {
    DNode* head;
public:
    DoublyLinkedList() : head(nullptr) {}

    void pushFront(int val) {
        DNode* newNode = new DNode(val);
        newNode->next = head;
        if (head) head->prev = newNode;
        head = newNode;
    }

    void printForward() {
        DNode* cur = head;
        cout << "Duyet tien: ";
        while (cur) {
            cout << cur->data << " ";
            cur = cur->next;
        }
        cout << "\n";
    }

    void printBackward() {
        if (!head) return;
        DNode* cur = head;
        while (cur->next) cur = cur->next;
        cout << "Duyet lui: ";
        while (cur) {
            cout << cur->data << " ";
            cur = cur->prev;
        }
        cout << "\n";
    }

    ~DoublyLinkedList() {
        while (head) {
            DNode* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    DoublyLinkedList list;
    list.pushFront(3);
    list.pushFront(2);
    list.pushFront(1);
    list.printForward();
    list.printBackward();
    return 0;
}

/**
 * CẤU TRÚC DỮ LIỆU: HÀNG ĐỢI (QUEUE)
 * - FIFO: First In, First Out - vào trước ra trước
 * - Các thao tác: enqueue (vào cuối), dequeue (lấy đầu), front/back
 * - Ứng dụng: BFS, xử lý tác vụ theo thứ tự
 */

#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;

    // Enqueue - thêm vào cuối hàng đợi
    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front (dau hang): " << q.front() << "\n";   // 10
    cout << "Back (cuoi hang): " << q.back() << "\n";    // 30
    cout << "So phan tu: " << q.size() << "\n";

    // Dequeue - lấy phần tử ở đầu
    q.pop();
    cout << "Sau pop, front: " << q.front() << "\n";     // 20

    // Duyệt queue (in theo thứ tự FIFO)
    cout << "Thu tu lay ra (FIFO): ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << "\n";

    return 0;
}

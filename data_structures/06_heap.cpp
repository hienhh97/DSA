/**
 * CẤU TRÚC DỮ LIỆU: ĐỐNG (HEAP)
 * - Cây nhị phân đầy đủ: node cha >= (max-heap) hoặc <= (min-heap) các con
 * - Thường lưu bằng mảng: cha tại i thì con trái 2*i+1, con phải 2*i+2
 * - Lấy min/max: O(1), thêm/xóa đỉnh: O(log n)
 * - Ứng dụng: hàng đợi ưu tiên, HeapSort
 */

#include <iostream>
#include <vector>
#include <queue>  // priority_queue dùng heap
using namespace std;

int main() {
    // Min-heap: phần tử nhỏ nhất luôn ở top (mặc định trong C++)
    priority_queue<int, vector<int>, greater<int>> minHeap;
    minHeap.push(30);
    minHeap.push(10);
    minHeap.push(20);
    cout << "Min-Heap - top (min): " << minHeap.top() << "\n";  // 10

    // Max-heap: phần tử lớn nhất ở top (mặc định priority_queue)
    priority_queue<int> maxHeap;
    maxHeap.push(30);
    maxHeap.push(10);
    maxHeap.push(20);
    cout << "Max-Heap - top (max): " << maxHeap.top() << "\n";  // 30

    // Lấy lần lượt từ min-heap -> thứ tự tăng dần
    cout << "Thu tu tang dan (pop min-heap): ";
    while (!minHeap.empty()) {
        cout << minHeap.top() << " ";
        minHeap.pop();
    }
    cout << "\n";

    return 0;
}

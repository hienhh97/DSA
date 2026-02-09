/**
 * GIẢI THUẬT: TÌM KIẾM NHỊ PHÂN (BINARY SEARCH)
 * - Chỉ dùng khi mảng đã sắp xếp: so sánh với phần tử giữa, thu hẹp nửa trái hoặc phải
 * - Độ phức tạp: O(log n)
 */

#include <iostream>
#include <vector>
using namespace std;

int binarySearch(const vector<int>& a, int key) {
    int left = 0, right = (int)a.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == key) return mid;
        if (a[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    vector<int> a = {1, 3, 5, 7, 9, 11};  // phải đã sắp xếp
    int key = 7;
    int pos = binarySearch(a, key);
    if (pos >= 0) cout << "Tim thay " << key << " tai vi tri " << pos << "\n";
    else cout << "Khong tim thay " << key << "\n";
    return 0;
}

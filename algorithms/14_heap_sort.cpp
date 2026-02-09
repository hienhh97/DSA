/**
 * GIẢI THUẬT: SẮP XẾP VUN ĐỐNG (HEAP SORT)
 * - Xây max-heap từ mảng, rồi lần lượt đưa phần tử lớn nhất (đỉnh heap) về cuối và vun lại
 * - Độ phức tạp: O(n log n); tại chỗ; không ổn định
 */

#include <iostream>
#include <vector>
using namespace std;

void heapify(vector<int>& a, int n, int i) {
    int largest = i, left = 2 * i + 1, right = 2 * i + 2;
    if (left < n && a[left] > a[largest]) largest = left;
    if (right < n && a[right] > a[largest]) largest = right;
    if (largest != i) {
        swap(a[i], a[largest]);
        heapify(a, n, largest);
    }
}

void heapSort(vector<int>& a) {
    int n = (int)a.size();
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);
    for (int len = n - 1; len > 0; len--) {
        swap(a[0], a[len]);
        heapify(a, len, 0);
    }
}

int main() {
    vector<int> a = {12, 11, 13, 5, 6, 7};
    cout << "Truoc: ";
    for (int x : a) cout << x << " ";
    heapSort(a);
    cout << "\nSau:   ";
    for (int x : a) cout << x << " ";
    cout << "\n";
    return 0;
}

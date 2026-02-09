/**
 * GIẢI THUẬT: SẮP XẾP NHANH (QUICK SORT)
 * - Chọn pivot (ví dụ phần tử cuối), phân hoạch: nhỏ hơn pivot bên trái, lớn hơn bên phải, rồi sắp đệ quy hai đoạn
 * - Độ phức tạp trung bình: O(n log n); worst O(n^2); không ổn định
 */

#include <iostream>
#include <vector>
using namespace std;

int partition(vector<int>& a, int low, int high) {
    int pivot = a[high], i = low - 1;
    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[high]);
    return i + 1;
}

void quickSort(vector<int>& a, int low, int high) {
    if (low >= high) return;
    int pi = partition(a, low, high);
    quickSort(a, low, pi - 1);
    quickSort(a, pi + 1, high);
}

int main() {
    vector<int> a = {10, 7, 8, 9, 1, 5};
    cout << "Truoc: ";
    for (int x : a) cout << x << " ";
    quickSort(a, 0, (int)a.size() - 1);
    cout << "\nSau:   ";
    for (int x : a) cout << x << " ";
    cout << "\n";
    return 0;
}

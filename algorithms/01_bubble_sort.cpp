/**
 * GIẢI THUẬT: SẮP XẾP NỔI BỌT (BUBBLE SORT)
 * - So sánh hai phần tử liền kề, đổi chỗ nếu sai thứ tự; lặp đến khi ổn định
 * - Độ phức tạp: O(n^2); ổn định
 */

#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int>& a) {
    int n = (int)a.size();
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;  // đã sắp xếp xong
    }
}

int main() {
    vector<int> a = {64, 34, 25, 12, 22, 11, 90};
    cout << "Truoc: ";
    for (int x : a) cout << x << " ";
    bubbleSort(a);
    cout << "\nSau:   ";
    for (int x : a) cout << x << " ";
    cout << "\n";
    return 0;
}

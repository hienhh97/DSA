/**
 * GIẢI THUẬT: SẮP XẾP CHÈN (INSERTION SORT)
 * - Duyệt từ trái sang phải, mỗi phần tử được chèn vào đúng vị trí trong đoạn đã sắp
 * - Độ phức tạp: O(n^2); tốt khi n nhỏ hoặc mảng gần đã sắp; ổn định
 */

#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int>& a) {
    int n = (int)a.size();
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

int main() {
    vector<int> a = {12, 11, 13, 5, 6};
    cout << "Truoc: ";
    for (int x : a) cout << x << " ";
    insertionSort(a);
    cout << "\nSau:   ";
    for (int x : a) cout << x << " ";
    cout << "\n";
    return 0;
}

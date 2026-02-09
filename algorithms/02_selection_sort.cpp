/**
 * GIẢI THUẬT: SẮP XẾP CHỌN (SELECTION SORT)
 * - Mỗi bước chọn phần tử nhỏ nhất (trong đoạn chưa sắp) đưa về đầu đoạn
 * - Độ phức tạp: O(n^2); không ổn định
 */

#include <iostream>
#include <vector>
using namespace std;

void selectionSort(vector<int>& a) {
    int n = (int)a.size();
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[minIdx]) minIdx = j;
        swap(a[i], a[minIdx]);
    }
}

int main() {
    vector<int> a = {64, 25, 12, 22, 11};
    cout << "Truoc: ";
    for (int x : a) cout << x << " ";
    selectionSort(a);
    cout << "\nSau:   ";
    for (int x : a) cout << x << " ";
    cout << "\n";
    return 0;
}

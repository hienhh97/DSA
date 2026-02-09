/**
 * GIẢI THUẬT: SẮP XẾP TRỘN (MERGE SORT)
 * - Chia đôi mảng, sắp xếp từng nửa đệ quy, rồi trộn hai nửa đã sắp
 * - Độ phức tạp: O(n log n); bộ nhớ thêm O(n); ổn định
 */

#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& a, int left, int mid, int right) {
    int n1 = mid - left + 1, n2 = right - mid;
    vector<int> L(a.begin() + left, a.begin() + mid + 1);
    vector<int> R(a.begin() + mid + 1, a.begin() + right + 1);
    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) a[k++] = L[i++];
        else a[k++] = R[j++];
    }
    while (i < n1) a[k++] = L[i++];
    while (j < n2) a[k++] = R[j++];
}

void mergeSort(vector<int>& a, int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);
    merge(a, left, mid, right);
}

int main() {
    vector<int> a = {38, 27, 43, 3, 9, 82, 10};
    cout << "Truoc: ";
    for (int x : a) cout << x << " ";
    mergeSort(a, 0, (int)a.size() - 1);
    cout << "\nSau:   ";
    for (int x : a) cout << x << " ";
    cout << "\n";
    return 0;
}

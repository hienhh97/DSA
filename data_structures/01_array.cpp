/**
 * CẤU TRÚC DỮ LIỆU: MẢNG (ARRAY)
 * - Lưu trữ tuần tự các phần tử cùng kiểu trong bộ nhớ liên tiếp
 * - Truy cập theo chỉ số: O(1)
 * - Kích thước cố định (hoặc vector cho mảng động)
 */

#include <iostream>
#include <vector>
using namespace std;

int main() {
    // --- Mảng tĩnh (kích thước cố định) ---
    int arr[5] = {10, 20, 30, 40, 50};

    cout << "Mang tinh:\n";
    for (int i = 0; i < 5; i++) {
        cout << "arr[" << i << "] = " << arr[i] << "\n";
    }

    // --- Mảng động dùng vector ---
    vector<int> vec = {3, 1, 4, 1, 5};

    cout << "\nVector (mang dong):\n";
    for (size_t i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";
    }

    // Thêm phần tử
    vec.push_back(9);
    cout << "\nSau push_back(9): ";
    for (int x : vec) cout << x << " ";

    // Truy cập phần tử đầu/cuối
    cout << "\nPhan tu dau: " << vec.front();
    cout << "\nPhan tu cuoi: " << vec.back();

    return 0;
}

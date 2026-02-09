/**
 * KỸ THUẬT: HAI CON TRỎ (TWO POINTERS)
 * - Dùng hai chỉ số (trái/phải hoặc chậm/nhanh) duyệt mảng một lần
 * - Ví dụ: kiểm tra mảng đã sắp có cặp nào có tổng = target không
 * - Độ phức tạp: O(n) thay vì O(n^2) nếu duyệt hai vòng
 */

#include <iostream>
#include <vector>
using namespace std;

// Trả về true nếu tồn tại hai phần tử có tổng = target (mảng đã sắp tăng)
bool hasPairWithSum(const vector<int>& a, int target) {
    int left = 0, right = (int)a.size() - 1;
    while (left < right) {
        int sum = a[left] + a[right];
        if (sum == target) return true;
        if (sum < target) left++;
        else right--;
    }
    return false;
}

int main() {
    vector<int> a = {1, 2, 3, 4, 6};
    int target = 6;
    cout << "Mang: 1 2 3 4 6, target = " << target << "\n";
    cout << "Co cap co tong = " << target << ": " << (hasPairWithSum(a, target) ? "Co" : "Khong") << "\n";
    return 0;
}

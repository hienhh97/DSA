/**
 * CẤU TRÚC DỮ LIỆU: BẢNG BĂM (HASH TABLE)
 * - Ánh xạ khóa -> giá trị qua hàm băm (hash function)
 * - Tìm / Chèn / Xóa trung bình: O(1); xử lý đụng độ bằng chaining hoặc probing
 * - C++: unordered_map (key-value), unordered_set (chỉ key)
 */

#include <iostream>
#include <unordered_map>
#include <unordered_set>
using namespace std;

int main() {
    // --- unordered_map: key -> value ---
    unordered_map<string, int> ages;
    ages["An"] = 20;
    ages["Binh"] = 22;
    ages["Chi"] = 19;

    cout << "Tuoi cua An: " << ages["An"] << "\n";

    // Duyệt
    cout << "Danh sach (key, value):\n";
    for (const auto& p : ages) {
        cout << "  " << p.first << " -> " << p.second << "\n";
    }

    // Kiểm tra tồn tại (tránh dùng [] vì tạo phần tử mới)
    if (ages.find("Binh") != ages.end())
        cout << "Binh co trong map.\n";

    // --- unordered_set: tập hợp không trùng ---
    unordered_set<int> s = {3, 1, 4, 1, 5};
    cout << "\nSet (bo qua trung): ";
    for (int x : s) cout << x << " ";
    cout << "\n";
    cout << "So phan tu: " << s.size() << "\n";  // 4 (1 chỉ tính 1 lần)
    s.insert(9);
    cout << "Dem 4: " << s.count(4) << ", Dem 0: " << s.count(0) << "\n";

    return 0;
}

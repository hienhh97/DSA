/**
 * GIẢI THUẬT: TÌM KIẾM TUYẾN TÍNH (LINEAR SEARCH)
 * - Duyệt lần lượt từ đầu đến cuối, so sánh với khóa
 * - Độ phức tạp: O(n); dùng được với mảng chưa sắp xếp
 */

#include <iostream>
#include <vector>
using namespace std;

int linearSearch(const vector<int>& a, int key) {
    for (size_t i = 0; i < a.size(); i++)
        if (a[i] == key) return (int)i;
    return -1;
}

int main() {
    vector<int> a = {4, 2, 8, 1, 9, 5};
    int key = 8;
    int pos = linearSearch(a, key);
    if (pos >= 0) cout << "Tim thay " << key << " tai vi tri " << pos << "\n";
    else cout << "Khong tim thay " << key << "\n";
    return 0;
}

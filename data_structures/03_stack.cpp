/**
 * CẤU TRÚC DỮ LIỆU: NGĂN XẾP (STACK)
 * - LIFO: Last In, First Out - vào sau ra trước
 * - Các thao tác: push (đẩy), pop (lấy), top (xem đỉnh)
 * - Ứng dụng: đệ quy, kiểm tra ngoặc, chuyển đổi biểu thức
 */

#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> stk;

    // Push - đẩy phần tử lên đỉnh
    stk.push(10);
    stk.push(20);
    stk.push(30);

    cout << "Top (phan tu dinh): " << stk.top() << "\n";  // 30
    cout << "So phan tu: " << stk.size() << "\n";

    // Pop - lấy và xóa phần tử đỉnh
    stk.pop();
    cout << "Sau pop, top: " << stk.top() << "\n";  // 20

    // In stack bằng cách pop hết (thứ tự ngược)
    cout << "Thu tu lay ra (LIFO): ";
    while (!stk.empty()) {
        cout << stk.top() << " ";
        stk.pop();
    }
    cout << "\n";

    // Ví dụ: kiểm tra dấu ngoặc đơn giản
    string s = "(()())";
    stack<char> paren;
    bool ok = true;
    for (char c : s) {
        if (c == '(') paren.push(c);
        else if (c == ')') {
            if (paren.empty()) { ok = false; break; }
            paren.pop();
        }
    }
    if (ok && paren.empty()) cout << "Chuoi ngoac hop le.\n";
    else cout << "Chuoi ngoac khong hop le.\n";

    return 0;
}

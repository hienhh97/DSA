/**
 * GIẢI THUẬT: ĐỆ QUY (RECURSION) - GIAI THỪA
 * - n! = n * (n-1)!; 0! = 1
 * - Ví dụ cơ bản về đệ quy với điều kiện dừng
 */

#include <iostream>
using namespace std;

long long factorial(int n) {
    if (n <= 1) return 1;   // điều kiện dừng
    return n * factorial(n - 1);
}

int main() {
    for (int n = 0; n <= 10; n++)
        cout << n << "! = " << factorial(n) << "\n";
    return 0;
}

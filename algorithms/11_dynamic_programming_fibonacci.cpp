/**
 * GIẢI THUẬT: QUY HOẠCH ĐỘNG (DYNAMIC PROGRAMMING) - FIBONACCI
 * - Fib(n) = Fib(n-1) + Fib(n-2); Fib(0)=0, Fib(1)=1
 * - Đệ quy thuần O(2^n); dùng DP lưu kết quả đã tính: O(n)
 */

#include <iostream>
#include <vector>
using namespace std;

long long fibDP(int n) {
    if (n <= 1) return n;
    vector<long long> dp(n + 1);
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= n; i++)
        dp[i] = dp[i - 1] + dp[i - 2];
    return dp[n];
}

int main() {
    for (int n = 0; n <= 15; n++)
        cout << "fib(" << n << ") = " << fibDP(n) << "\n";
    return 0;
}

/**
 * GIẢI THUẬT: QUY HOẠCH ĐỘNG - CHUỖI CON CHUNG DÀI NHẤT (LCS)
 * - Cho hai xâu A, B; tìm độ dài xâu con chung dài nhất (giữ nguyên thứ tự)
 * - dp[i][j] = độ dài LCS của A[0..i-1] và B[0..j-1]
 * - dp[i][j] = 1 + dp[i-1][j-1] nếu A[i-1]==B[j-1], else max(dp[i-1][j], dp[i][j-1])
 * - Độ phức tạp: O(|A| * |B|)
 */

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int lcs(const string& A, const string& B) {
    int m = (int)A.size(), n = (int)B.size();
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (A[i - 1] == B[j - 1])
                dp[i][j] = 1 + dp[i - 1][j - 1];
            else
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }
    return dp[m][n];
}

int main() {
    string A = "abcde", B = "ace";
    cout << "LCS(\"" << A << "\", \"" << B << "\") = " << lcs(A, B) << "\n";  // 3: "ace"
    return 0;
}

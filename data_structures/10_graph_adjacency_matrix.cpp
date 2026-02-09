/**
 * CẤU TRÚC DỮ LIỆU: ĐỒ THỊ - MA TRẬN KỀ (ADJACENCY MATRIX)
 * - Ma trận VxV: adj[i][j] = 1 (hoặc trọng số) nếu có cạnh từ i đến j
 * - Kiểm tra cạnh (i,j): O(1); duyệt cạnh: O(V^2); phù hợp đồ thị dày
 */

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int V = 4;
    vector<vector<int>> adj(V, vector<int>(V, 0));

    // Đồ thị vô hướng: cạnh 0-1, 0-2, 1-2, 2-3
    adj[0][1] = adj[1][0] = 1;
    adj[0][2] = adj[2][0] = 1;
    adj[1][2] = adj[2][1] = 1;
    adj[2][3] = adj[3][2] = 1;

    cout << "Ma tran ke:\n";
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) cout << adj[i][j] << " ";
        cout << "\n";
    }

    // Đồ thị có trọng số: dùng adj[i][j] = trọng số (0 = không có cạnh)
    vector<vector<int>> adjW(V, vector<int>(V, 0));
    adjW[0][1] = 10;
    adjW[1][0] = 10;
    adjW[0][2] = 5;
    adjW[2][0] = 5;
    cout << "\nTrong so canh 0->1: " << adjW[0][1] << "\n";

    return 0;
}

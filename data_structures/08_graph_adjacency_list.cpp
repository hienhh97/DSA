/**
 * CẤU TRÚC DỮ LIỆU: ĐỒ THỊ - DANH SÁCH KỀ (GRAPH - ADJACENCY LIST)
 * - Mỗi đỉnh lưu danh sách các đỉnh kề (có cạnh nối)
 * - Tiết kiệm bộ nhớ với đồ thị thưa; duyệt cạnh từ đỉnh v: O(degree(v))
 */

#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Đồ thị 5 đỉnh (0..4), vô hướng
    int V = 5;
    vector<vector<int>> adj(V);

    // Thêm cạnh: 0-1, 0-2, 1-2, 2-3, 3-4
    auto addEdge = [&](int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    };
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 2);
    addEdge(2, 3);
    addEdge(3, 4);

    cout << "Danh sach ke:\n";
    for (int u = 0; u < V; u++) {
        cout << u << ": ";
        for (int v : adj[u]) cout << v << " ";
        cout << "\n";
    }

    // Đồ thị có trọng số: lưu pair (đỉnh kề, trọng số)
    vector<vector<pair<int, int>>> adjW(V);
    adjW[0].push_back({1, 10});
    adjW[0].push_back({2, 5});
    cout << "\nCanh 0->1 trong so: " << adjW[0][0].second << "\n";

    return 0;
}

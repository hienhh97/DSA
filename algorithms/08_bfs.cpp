/**
 * GIẢI THUẬT: TÌM KIẾM THEO CHIỀU RỘNG (BFS - BREADTH-FIRST SEARCH)
 * - Duyệt đồ thị theo tầng: bắt đầu từ đỉnh nguồn, thăm các đỉnh kề trước khi đi sâu
 * - Dùng hàng đợi; tìm đường đi ngắn nhất (số cạnh) trên đồ thị không trọng số
 * - Độ phức tạp: O(V + E)
 */

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void bfs(const vector<vector<int>>& adj, int start) {
    int V = (int)adj.size();
    vector<bool> visited(V, false);
    queue<int> q;
    q.push(start);
    visited[start] = true;

    cout << "BFS tu dinh " << start << ": ";
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << u << " ";
        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = true;
                q.push(v);
            }
        }
    }
    cout << "\n";
}

int main() {
    int V = 5;
    vector<vector<int>> adj(V);
    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(0);
    adj[1].push_back(2);
    adj[2].push_back(0);
    adj[2].push_back(1);
    adj[2].push_back(3);
    adj[3].push_back(2);
    adj[3].push_back(4);
    adj[4].push_back(3);

    bfs(adj, 0);
    return 0;
}

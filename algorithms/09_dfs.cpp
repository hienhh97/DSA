/**
 * GIẢI THUẬT: TÌM KIẾM THEO CHIỀU SÂU (DFS - DEPTH-FIRST SEARCH)
 * - Đi sâu theo một nhánh đến hết rồi quay lui (stack hoặc đệ quy)
 * - Ứng dụng: kiểm tra chu trình, tìm thành phần liên thông, topological sort
 * - Độ phức tạp: O(V + E)
 */

#include <iostream>
#include <vector>
using namespace std;

void dfsRec(const vector<vector<int>>& adj, int u, vector<bool>& visited) {
    visited[u] = true;
    cout << u << " ";
    for (int v : adj[u])
        if (!visited[v]) dfsRec(adj, v, visited);
}

void dfs(const vector<vector<int>>& adj, int start) {
    int V = (int)adj.size();
    vector<bool> visited(V, false);
    cout << "DFS tu dinh " << start << ": ";
    dfsRec(adj, start, visited);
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

    dfs(adj, 0);
    return 0;
}

/**
 * GIẢI THUẬT: DIJKSTRA - ĐƯỜNG ĐI NGẮN NHẤT TỪ MỘT NGUỒN
 * - Đồ thị có trọng số không âm; tìm khoảng cách ngắn nhất từ đỉnh nguồn tới mọi đỉnh
 * - Dùng hàng đợi ưu tiên (min-heap) để luôn lấy đỉnh có khoảng cách tạm thời nhỏ nhất
 * - Độ phức tạp: O((V+E) log V) với heap
 */

#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

void dijkstra(const vector<vector<pair<int, int>>>& adj, int start) {
    int V = (int)adj.size();
    vector<int> dist(V, INT_MAX);
    dist[start] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, start});

    while (!pq.empty()) {
        int d = pq.top().first, u = pq.top().second;
        pq.pop();
        if (d != dist[u]) continue;
        for (const auto& e : adj[u]) {
            int v = e.first, w = e.second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    cout << "Khoang cach tu dinh " << start << ":\n";
    for (int i = 0; i < V; i++)
        cout << "  den " << i << ": " << (dist[i] == INT_MAX ? "INF" : to_string(dist[i])) << "\n";
}

int main() {
    int V = 5;
    vector<vector<pair<int, int>>> adj(V);
    adj[0].push_back({1, 2});
    adj[0].push_back({2, 4});
    adj[1].push_back({2, 1});
    adj[1].push_back({3, 7});
    adj[2].push_back({3, 3});
    adj[3].push_back({4, 1});

    dijkstra(adj, 0);
    return 0;
}

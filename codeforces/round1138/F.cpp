#include <bits/stdc++.h>

using namespace std;

const int MAXN = 100005;

int parent[MAXN];
int find(int x) {
  while (parent[x] != x) {
    parent[x] = parent[parent[x]];
    x = parent[x];
  }

  return x;
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < n; i++)
      parent[i] = i;

    vector<vector<int>> adj(2 * n);
    vector<int> indeg(2 * n, 0);

    for (int i = 0; i < m; i++) {
      int u, v, c;
      cin >> u >> v >> c;
      u--;
      v--;

      parent[find(u)] = find(v);

      int other = 3 - c;
      adj[2 * u + c - 1].push_back(2 * v + other - 1);
      indeg[2 * v + other - 1]++;
      adj[2 * v + c - 1].push_back(2 * u + other - 1);
      indeg[2 * u + other - 1]++;
    }
    vector<int> order;
    vector<bool> removed(2 * n, false);

    for (int i = 0; i < 2 * n; i++) {
      if (indeg[i] == 0)
        order.push_back(i);
    }
    for (size_t head = 0; head < order.size(); head++) {
      int s = order[head];
      removed[s] = 1;

      for (int w : adj[s]) {
        if (--indeg[w] == 0)
          order.push_back(w);
      }
    }
    vector<char> walk(n, 0);
    for (int i = 0; i < 2 * n; i++) {
      if (!removed[i])
        walk[find(i / 2)] = 1;
    }
    int ans = 0;
    for (int i = 0; i < n; i++) {
      ans += walk[i];
    }
    cout << ans << "\n";
  }
}

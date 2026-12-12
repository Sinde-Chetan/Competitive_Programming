#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    int k, p = 0, po = 0;
    cin >> k;
    vector<int> s;
    for (int id = 1; id <= k; id++) {
      int n;
      cin >> n;
      vector<int> d(n + 1), nb(n + 1);
      for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
        d[u]++;
        d[v]++;
        nb[u] = v;
        nb[v] = u;
      }
      if (n == 1) {
        s.push_back(id);
        continue;
      }
      int o = 0;
      for (int v = 1; !o; v++)
        if (d[v] == 1)
          o = nb[v];
      if (p)
        cout << p << " " << po << " " << id << " " << o << "\n";
      p = id, po = o;
    }
    if (!p)
      p = po = 1;
    for (int id : s)
      if (id != p)
        cout << p << " " << po << " " << id << " 1\n";
  }
}

#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> pos(n + 1);
    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;
      pos[x] = i;
    }

    long long ans = 0;
    int curr = 0;
    for (int v = n; v >= 1; v--) {
      ans += abs(pos[v] - curr);
      curr = pos[v];
    }
    cout << ans << '\n';
  }
  return 0;
}

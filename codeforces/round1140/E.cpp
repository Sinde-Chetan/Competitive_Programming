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
    vector<pair<int, int>> a(n);
    int x = 0, y = 0;
    for (auto &p : a) {
      cin >> p.first >> p.second;
      x = max(x, p.first);
      y = max(y, p.second);
    }
    vector<int> dp((x + 1) * (y + 1), 0);
    for (auto &p : a) {
      dp[p.first * (y + 1) + p.second]++;
    }
    for (int i = 1; i <= x; i++) {
      for (int j = 1; j <= y; j++) {
        dp[i * (y + 1) + j] +=
            max(dp[(i - 1) * (y + 1) + j], dp[i * (y + 1) + j - 1]);
      }
    }
    cout << dp[x * (y + 1) + y] << "\n";
  }
}

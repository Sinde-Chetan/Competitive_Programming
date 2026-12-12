#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int x, y, m;
    cin >> x >> y >> m;

    string s;
    cin >> s;

    const int N = 105;
    vector<vector<bool>> cur(N, vector<bool>(N, 0));

    cur[x][y] = 1;

    int best = x + y;

    for (int i = 0; i < m; i++) {
      vector<vector<bool>> nxt(N, vector<bool>(N, 0));
      for (int a = 0; a < N; a++) {
        for (int b = 0; b < N; b++) {
          if (!cur[a][b])
            continue;
          if (a + b == 0) {
            nxt[0][0] = 1;
            continue;
          }
          if (s[i] == '+') {
            if (a > 0)
              nxt[a - 1][b + 1] = 1;
            if (b > 0)
              nxt[a][b + 1] = 1;
          }
          if (s[i] == '-') {
            if (a > 0)
              nxt[a - 1][b] = 1;
            if (b > 0)
              nxt[a + 1][b - 1] = 1;
          }
        }
      }
      cur = nxt;
      for (int a = 0; a < N; a++) {
        for (int b = 0; b < N; b++) {
          if (cur[a][b])
            best = max(best, a + b);
        }
      }
    }
    cout << best << "\n";
  }
}

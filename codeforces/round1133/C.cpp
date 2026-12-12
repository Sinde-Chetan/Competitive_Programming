#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
      cin >> a[i];

    vector<int> d(n - 1);
    int mx = 0, p = 0;
    for (int i = 0; i < n - 1; i++) {
      d[i] = abs(a[i + 1] - a[i]);
      if (d[i] > mx) {
        mx = d[i];
        p = i;
      }
    }

    if (mx == 0) {
      cout << 0 << "\n";
      continue;
    }

    vector<int> pre(n, 0), suf(n, 0);
    for (int k = 1; k < n; k++)
      pre[k] = max(pre[k - 1], d[k - 1]);
    for (int k = n - 2; k >= 0; k--)
      suf[k] = max(suf[k + 1], d[k]);

    int ans = mx;

    int l = p + 1;
    int inside = 0;
    for (int r = l; r < n; r++) {
      if (r > l)
        inside = max(inside, d[r - 1]);

      int cur = pre[p];
      cur = max(cur, abs(a[p] - 2 * a[r]));
      cur = max(cur, 2 * inside);
      if (r < n - 1) {
        cur = max(cur, abs(2 * a[l] - a[r + 1]));
        cur = max(cur, suf[r + 1]);
      }
      ans = min(ans, cur);
    }

    int r = p;
    inside = 0;
    for (int l = r; l >= 0; l--) {
      if (l < r)
        inside = max(inside, d[l]);

      int cur = suf[r + 1];
      cur = max(cur, abs(2 * a[l] - a[r + 1]));
      cur = max(cur, 2 * inside);
      if (l > 0) {
        cur = max(cur, abs(a[l - 1] - 2 * a[r]));
        cur = max(cur, pre[l - 1]);
      }
      ans = min(ans, cur);
    }

    cout << ans << "\n";
  }
}

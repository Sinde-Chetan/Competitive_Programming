#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, x;
    cin >> n >> x;
    vector<long long> a(n);
    for (auto &y : a)
      cin >> y;

    long long lo = 1;
    long long hi = 1;
    for (int i = 0; i < n - 1; i++)
      hi = max(hi, a[i + 1] - a[i]);
    while (lo < hi) {
      long long mid = (lo + hi) / 2;
      int need = 0;
      for (int i = 0; i < n; i++) {
        bool np = (i == 0 || a[i] - a[i - 1] > mid) &&
                  (i == n - 1 || a[i + 1] - a[i] > mid);
        if (!np)
          continue;
        need++;
        if (i + 1 < n && a[i + 1] - a[i] <= 2 * mid && a[i + 1] - a[i] > mid &&
            (i + 2 >= n || a[i + 2] - a[i + 1] > mid)) {
          i++;
        }
      }
      if (need <= x)
        hi = mid;
      else
        lo = mid + 1;
    }
    cout << lo << "\n";
  }
}

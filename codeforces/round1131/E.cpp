#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a)
      cin >> x;
    for (int i = 0; i < n; i++) {
      if (!(i & 1)) {
        a[i] = -a[i];
      }
    }
    sort(a.begin(), a.end());
    long long ans = 0;
    int m = n & 1 ? n / 2 + 1 : n / 2;
    for (int i = n - 1; i >= m; i--) {
      ans += a[i];
    }
    for (int i = 0; i < m; i++) {
      ans -= a[i];
    }
    cout << ans << "\n";
  }
}

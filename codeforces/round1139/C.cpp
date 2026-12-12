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
    vector<long long> p(n + 1, 0);
    for (int i = 1; i <= n; i++) {
      p[i] = p[i - 1] + a[i - 1];
    }
    long long tot = p[n];
    map<long long, long long> cnt;
    long long ans = 0;
    for (int j = 2; j <= n - 1; j++) {
      cnt[p[j - 1]]++;
      long long d = tot - p[j] + 1;
      if (d == 0) {
        if (tot + 1 == 0)
          ans += j - 1;
      } else if ((tot + 1) % d == 0) {
        auto it = cnt.find((tot + 1) / d - 1);
        if (it != cnt.end())
          ans += it->second;
      }
    }
    cout << ans << "\n";
  }
}

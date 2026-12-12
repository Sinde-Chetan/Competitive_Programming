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

    vector<long long> a(n);
    for (auto &x : a)
      cin >> x;

    int m = n - 4;
    vector<long long> s(m);

    for (int i = 0; i < m; i++)
      s[i] = a[i] + a[i + 2] - a[i + 4];

    unordered_map<long long, long long> mp;
    long long ans = 0;

    for (int i = 0; i < m; i++) {
      ans += mp[s[i]];

      if (i >= 2 && s[i - 2] == s[i])
        ans--;

      if (i >= 4 && s[i - 4] == s[i])
        ans--;

      mp[s[i]]++;
    }

    cout << ans << '\n';
  }
}

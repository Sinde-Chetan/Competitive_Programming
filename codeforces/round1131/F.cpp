#include <bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, m;
    cin >> n >> m;
    int v = m + 2;
    vector<long long> e(v + 1, 0), p(v + 1, 0), ne(v + 1, 0);
    e[2] = 1;
    long long ans = 1;
    for (int k = 1; k <= n; k++) {
      if (k < n)
        ans = (ans + e[v]) % MOD;
      else
        ans = (ans + e[v]) % MOD;
      if (k == n)
        break;
      p[0] = 0;
    }
  }
}

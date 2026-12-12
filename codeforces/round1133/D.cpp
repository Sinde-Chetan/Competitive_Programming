#include <bits/stdc++.h>
#include <mutex>

using namespace std;

const long long MOD = 998244353;

int main() {
  int t;
  cin >> t;
  while (t--) {
    long long n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a)
      cin >> x;
    long long ans = 0;
    ans += (n + (n * (n - 1)) / 2) % MOD;
    vector<int> d(n - 1);
    int m = 3 * n + 5;
    vector<char> in(m, 0);
    for (int x : a)
      in[x] = 1;

    vector<long long> A(m, 0), B(m, 0), C(m, 0);
    long long tot = 0;
    long long pair = 0;

    for (int x : a) {
      if (x >= 1 && in[x - 1]) {
        B[x] = (1 + A[x - 1]) % MOD;
        C[x] = B[x - 1];
        pair++;
      }
      if (x >= 2 && in[x - 2]) {
        A[x] = (1 + B[x - 2] + C[x - 2]) % MOD;
        pair++;
      }
      tot = (tot + A[x] + B[x] + C[x]) % MOD;
    }
    ans = (ans + tot - pair % MOD + MOD) % MOD;
    cout << ans << "\n";
  }
}

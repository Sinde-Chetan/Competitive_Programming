#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    int n;
    long long x;
    cin >> n >> x;
    vector<long long> a(n);
    for (long long &v : a)
      cin >> v;

    vector<char> s(n, '-');
    bool ok = true;
    long long prev = 0;

    for (int i = 0; i < n; i++) {
      if (a[i] >= prev) {
        s[i] = '-';
        prev = a[i];
      } else {
        long long p = a[i] + x;
        long long m = a[i] * x;
        if (p >= prev && (p <= m || m < prev)) {
          s[i] = '+';
          prev = p;
        } else if (m >= prev) {
          s[i] = '*';
          prev = m;
        } else {
          ok = false;
          break;
        }
      }
    }

    if (!ok)
      cout << -1 << "\n";
    else {
      for (char c : s)
        cout << c;
      cout << "\n";
    }
  }
  return 0;
}

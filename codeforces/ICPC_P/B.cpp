#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;

  while (t--) {
    int n;
    long long d;
    cin >> n >> d;

    vector<long long> a(n);

    for (auto &x : a)
      cin >> x;

    sort(a.begin(), a.end());

    bool ok = true;

    for (int i = 0; i < n - 1; i++) {
      if (a[i + 1] - a[i] > d) {
        ok = false;
        break;
      }
    }

    cout << (ok ? "YES\n" : "NO\n");
  }
}

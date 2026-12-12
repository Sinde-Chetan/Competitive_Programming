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

    sort(a.rbegin(), a.rend());
    long long x = 0;
    long long y = 0;
    for (int i = 0; i < n; i++) {
      a[i] = pow(2, a[i]);
    }
    for (int i = 0; i < n; i++) {
      if (x >= y + a[i]) {
        y += a[i];
      } else
        x += a[i];
    }
    cout << x * y << "\n";
  }
}

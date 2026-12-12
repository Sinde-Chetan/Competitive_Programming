#include <bits/stdc++.h>
#include <iterator>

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

    long long x = 0;

    for (int i = 0; i < n; i++) {
      if (!(i & 1))
        x += 2 * a[i];
      else
        x -= 2 * a[i];
    }

    cout << x / 2 << "\n";
  }
}

#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    long long x, k;
    cin >> x >> k;
    long long mx = 5 * (k / 2);
    long long mn = 3 * (k / 2);
    if (k & 1) {
      mx += 3;
      mn += 1;
    }
    if (x > mx || x < mn)
      cout << "NO\n";
    else
      cout << "YES\n";
  }
}

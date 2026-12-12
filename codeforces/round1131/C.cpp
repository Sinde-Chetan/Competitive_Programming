#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a)
      cin >> x;

    bool allOnes = true;
    for (int i = 0; i < n; i++) {
      if (a[i] != 1) {
        allOnes = false;
        break;
      }
    }
    if (allOnes) {
      cout << -1 << "\n";
      continue;
    }
    bool middle = true;
    for (int i = 1; i < n - 1; i++) {
      if (a[i] != 1) {
        middle = false;
        break;
      }
    }
    int ans = 0;
    for (int i = 0; i < n; i++)
      ans += a[i];
    if (middle) {
      cout << ans - (n - 1) << "\n";
      continue;
    }
    cout << ans - 1 << "\n";
  }
}

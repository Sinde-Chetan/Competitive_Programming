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
    sort(a.rbegin(), a.rend());
    vector<int> por(n + 1, 1);
    vector<int> sor(n + 1, 1);
    for (int i = 1; i <= n; i++) {
      por[i] = por[i - 1] | a[i - 1];
    }
    for (int i = n - 1; i >= 1; i--) {
      sor[i] = sor[i + 1] | a[i];
    }
    int ans = 0;
    for (int i = 1; i < n; i++) {
      if (por[i] - sor[i] > 0)
        ans++;
    }
    cout << ans << "\n";
  }
}

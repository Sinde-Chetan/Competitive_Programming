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

    sort(a.begin(), a.end());

    int mid = (n - 1) / 2;
    long long ans = 0;
    for (int i = 0; i < n; i++) {
      ans += abs(a[i] - a[mid]);
    }
    cout << ans << " " << a[n - 1] - a[0] << "\n";
  }
}

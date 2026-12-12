#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int &x : a)
      cin >> x;
    sort(a.begin(), a.end());
    int mx_count = 0;
    for (int i = 0; i < n; i++) {
      if (a[i] == a[n - 1])
        mx_count++;
    }
    if (k < mx_count) {
      cout << "NO\n";
      continue;
    }
    cout << "YES\n";
    for (int i = n - k; i < n; i++)
      cout << a[i] << ' ';
    for (int i = 0; i < n - k; i++)
      cout << a[n - k - 1 - i] << ' ';
    cout << '\n';
  }
}

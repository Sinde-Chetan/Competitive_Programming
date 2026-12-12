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

    if (a[0] < 0) {
      cout << "-1\n";
      continue;
    }
    int ln = n;
    for (int i = n - 1; i >= 0; i--) {
      if (a[i] < 0) {
        ln = i;
        break;
      }
    }
    long long sum = 0;
    for (int i = 0; i < ln; i++) {
      sum += a[i];
    }
    if (sum < 0) {
      cout << "-1\n";
      continue;
    }
  }
}

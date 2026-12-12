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

    int best = -1;
    int bi = 0, bj = 0;
    for (int i = 0; i < n; i++) {
      for (int j = i; j < n; j++) {
        swap(a[i], a[j]);
        vector<int> s(n + 1);
        int m = 0, v = 0;
        for (int p = 0; p < n; p++) {
          s[a[p]] = 1;
          while (s[m])
            m++;
          if (p == n - k)
            v = m;
        }
        swap(a[i], a[j]);
        if (v > best) {
          best = v;
          bi = i;
          bj = j;
        }
      }
    }
    if (bi == bj)
      cout << "-1\n";
    else
      cout << bi + 1 << " " << bj + 1 << "\n";
  }
}

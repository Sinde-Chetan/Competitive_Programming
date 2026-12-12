#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, k;
    cin >> n >> k;
    vector<int> a(n), b(n);
    for (int &x : a)
      cin >> x;
    for (int &y : b)
      cin >> y;
    int nea = 0;
    int neb = 0;
    for (int i = 0; i < n; i++) {
      if (!(a[i] & 1))
        nea++;
      if (!(b[i] & 1))
        neb++;
    }
    if (nea == neb) {
      cout << "YES\n";
      continue;
    }
    if (((k & 1) && nea < neb) || (!(k & 1) && nea > neb))
      cout << "NO\n";
    else
      cout << "YES\n";
  }
}

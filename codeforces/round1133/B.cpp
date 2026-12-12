#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    cout << "? 1 " << n << endl;
    int c;
    cin >> c;
    if (c == -1)
      return 0;
    if (c == 0 || c == n) {
      cout << "! NO" << endl;
      continue;
    }
    cout << "? 1 " << c << endl;
    int p;
    cin >> p;
    if (p == -1)
      return 0;
    if (p == c) {
      cout << "! NO" << endl;
      continue;
    } else {
      cout << "! YES" << endl;
      continue;
    }
  }
}

#include <bits/stdc++.h>

using namespace std;

int main() {

  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int o = 0;
    int mn = n;
    int mx = 0;
    for (int i = 0; i < n; i++) {
      if (s[i] == '1') {
        o++;
        mx = max(mx, i + 1);
        mn = min(mn, i + 1);
      }
    }
    if (o == 1)
      cout << "0\n";
    else if (o > 2)
      cout << mx - mn << "\n";
  }
}

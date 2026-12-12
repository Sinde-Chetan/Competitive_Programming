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
    if (n & 1) {
      cout << "NO\n";
      continue;
    }
    bool alt = true;
    for (int i = 0; i < n - 1; i++) {
      if (s[i] == s[i + 1]) {
        alt = false;
        break;
      }
    }
    if (alt)
      cout << "NO\n";
    else
      cout << "YES\n";
  }
}

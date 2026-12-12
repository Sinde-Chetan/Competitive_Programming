#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    int n;
    string s;
    cin >> n >> s;

    long long a = 0;
    long long b = 1;
    for (int i = 1; i < n; i++) {
      bool axis = false;
      if (s[i - 1] == 'L' || s[i - 1] == 'R') {
        if (s[i] == 'L' || s[i] == 'R') {
          axis = true;
        }

      } else if (s[i - 1] == 'D' || s[i - 1] == 'U') {
        if (s[i] == 'U' || s[i] == 'D') {
          axis = true;
        }
      }
      if (axis) {
        if (s[i] != s[i - 1]) {
          a += b;
        }
        b++;
      } else {
        b = 1;
      }
    }
    cout << a << "\n";
  }
}

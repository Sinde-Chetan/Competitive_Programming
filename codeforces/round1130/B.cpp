#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    string s1, s2;
    cin >> s1 >> s2;

    int f = 0;
    for (int i = 0; i < n; i++) {
      if (s1[i] == 'f')
        f++;
      if (s2[i] == 'f')
        f++;
    }
    cout << f % 2 << "\n";
  }
}

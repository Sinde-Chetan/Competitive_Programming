#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int x, y, z;
    cin >> x >> y >> z;
    int n = x + y + z;

    char c;
    if (x >= y && x >= z)
      c = 'P';
    else if (y >= z)
      c = 'R';
    else
      c = 'S';

    cout << string(n, c) << "\n";
  }
}

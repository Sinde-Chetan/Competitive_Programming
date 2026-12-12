#include <bits/stdc++.h>

using namespace std;

int main() {

  int t;
  cin >> t;
  while (t--) {
    long long x;
    cin >> x;

    if (x % 4 == 2)
      cout << "NO\n";
    else
      cout << "YES\n";
  }
}

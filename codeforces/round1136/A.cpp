#include <bits/stdc++.h>
#include <climits>

using namespace std;

int main() {

  int t;
  cin >> t;
  while (t--) {
    int x;
    cin >> x;
    int best = INT_MAX;
    for (int k = 0; k < 200; k++) {
      bool done = false;
      for (int m = 1; m <= k + 1; m++) {
        int dmg = m * (k + 1) - m * (m - 1) / 2;
        if (dmg >= x) {
          best = min(best, k + m);
          done = true;
          break;
        }
      }
      if (!done) {
        int full = (k + 1) * (k + 2) / 2;
        best = min(best, k + (k + 1) + (x - full));
      }
    }
    cout << best << "\n";
  }
}

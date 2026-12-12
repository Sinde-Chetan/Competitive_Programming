#include <bits/stdc++.h>
#include <unordered_map>
#include <utility>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    long long a, x, k;
    cin >> a >> x >> k;

    long long s = a;
    long long g = a;
    long long v = 1;
    bool skipped = false;

    unordered_map<long long, pair<long long, long long>> seen;

    while (1) {
      if (g + x - v <= 0) {
        if (k == 0)
          break;
        v = 2;
        s += x;
        g += x - 1;
        k--;
        if (!skipped) {
          auto it = seen.find(g);
          if (it != seen.end()) {
            long long p = it->second.first - k;
            long long m = k / p;
            long long d = s - it->second.second;
            k -= m * p;
            s += m * d;
            skipped = true;
          } else {
            seen[g] = {k, s};
          }
        }
      } else {
        s += x;
        g += x - v;
        v *= 2;
      }
    }
    cout << s << "\n";
  }
}

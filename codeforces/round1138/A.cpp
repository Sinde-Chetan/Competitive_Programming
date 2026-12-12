#include <bits/stdc++.h>
#include <vector>

using namespace std;

int main() {

  int t;
  cin >> t;
  while (t--) {
    int l, a, b;
    cin >> l >> a >> b;

    vector<bool> blue(l, 0);
    vector<bool> red(l, 0);

    int i;
    for (i = 0; red[i] != 1; i = (i + a) % l) {
      red[i] = 1;
    }
    for (int j = 0; blue[j] != 1; j = (j + b) % l) {
      blue[j] = 1;
    }
    int ans = 0;
    for (int j = 0; j < l; j++) {
      if (red[j] == 1 && blue[j] == 1) {
        ans++;
      }
    }
    cout << ans << "\n";
  }
}

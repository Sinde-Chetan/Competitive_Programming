#include <bits/stdc++.h>
using namespace std;

int getp(int n) {
  int ans = 1;

  for (int p = 2; p * p <= n; p++) {
    int c = 0;

    while (n % p == 0) {
      n /= p;
      c++;
    }

    if (c % 2)
      ans *= p;
  }

  if (n > 1)
    ans *= n;

  return ans;
}

int main() {

  int t;
  cin >> t;

  const int MAX = 200000;

  vector<int> freep(MAX + 1);

  for (int i = 1; i <= MAX; i++)
    freep[i] = getp(i);

  while (t--) {
    int n;
    cin >> n;

    vector<int> a(n);

    map<int, long long> mp;

    for (int &x : a) {
      cin >> x;
      mp[freep[x]]++;
    }

    int cur = 1;
    long long ans = 0;

    for (int x : a) {
      int y = freep[x];

      int temp = y;

      while (temp > 1) {
        int p = 0;

        for (int d = 2; d * d <= temp; d++) {
          if (temp % d == 0) {
            p = d;
            break;
          }
        }

        if (p == 0)
          p = temp;

        if (cur % p == 0)
          cur /= p;
        else
          cur *= p;

        temp /= p;
      }

      ans += mp[cur];
    }

    cout << ans << '\n';
  }
}

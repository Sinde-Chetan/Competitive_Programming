#include <bits/stdc++.h>

using namespace std;

bool possible(long long x, long long n, long long k,
              vector<vector<long long>> &a,
              vector<pair<long long, long long>> &sum, vector<bool> &inc) {
  long long need = 0;
  for (int i = 0; i < n; i++) {
    long long id = sum[i].second;
    long long s = sum[i].first;

    if (x <= s)
      continue;

    if (a[id][0] == a[id][1] && a[id][1] == a[id][2])
      return false;

    if (!inc[id]) {
      need += x - s;
    } else {
      long long d = min(a[id][1] - a[id][0] + 1, a[id][2] - a[id][1] + 1);

      need += x - s + 2 * d;
    }

    if (need > k)
      return false;
  }

  return true;
}

int main() {

  int t;
  cin >> t;

  while (t--) {

    long long n, k;
    cin >> n >> k;

    vector<vector<long long>> a(n, vector<long long>(3));

    for (int i = 0; i < n; i++) {
      for (auto &x : a[i])
        cin >> x;
    }

    vector<pair<long long, long long>> sum(n);

    for (long long i = 0; i < n; i++) {
      sum[i] = {a[i][0] + a[i][1] + a[i][2], i};
    }

    vector<bool> inc(n);

    for (int i = 0; i < n; i++)
      inc[i] = is_sorted(a[i].begin(), a[i].end());

    sort(sum.begin(), sum.end());

    long long lo = sum[0].first;
    long long hi = sum[0].first + k;

    while (lo < hi) {

      long long mid = lo + (hi - lo + 1) / 2;

      if (possible(mid, n, k, a, sum, inc))
        lo = mid;
      else
        hi = mid - 1;
    }

    cout << lo << '\n';
  }
}

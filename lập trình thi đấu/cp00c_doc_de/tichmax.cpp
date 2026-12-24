#include <bits/stdc++.h>
using namespace std;
int main() {
  if (fopen("TICHMAX.INP", "r")) {
    freopen("TICHMAX.INP", "r", stdin);
    freopen("TICHMAX.OUT", "w", stdout);
  }
  int n;
  if (!(cin >> n)) return 0;
  vector<long long> a(n);
  for (int i = 0; i < n; ++i)
    cin >> a[i];
  sort(a.begin(), a.end());
  long long prod1 = a[0] * a[1];
  long long prod2 = a[n-1] * a[n-2];
  long long ans;
  if (prod1 > prod2)
    ans = prod1;
  else
    ans = prod2;
  cout << ans << "\n";
}

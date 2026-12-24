#include <bits/stdc++.h>
using namespace std;
int main() {
  if (fopen("CAPSO.INP", "r")) {
    freopen("CAPSO.INP", "r", stdin);
    freopen("CAPSO.OUT", "w", stdout);
  }
  int n;
  long long k;
  cin >> n >> k;
  vector<long long> a(n);
  for (int i = 0; i < n; ++i)
    cin >> a[i];
  long long dem = 0;
  for (int i = 0; i < n; ++i)
    for (int j = i + 1; j < n; ++j)
      if (a[i] + a[j] == k)
        dem++;
  cout << dem << "\n";
}

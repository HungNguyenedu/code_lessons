#include <bits/stdc++.h>
using namespace std;
int main() {
  if (fopen("DOANDAI.INP", "r")) {
    freopen("DOANDAI.INP", "r", stdin);
    freopen("DOANDAI.OUT", "w", stdout);
  }
  int n;
  cin >> n;
  int cur = 0, best = 0;
  for (int i = 0; i < n; ++i) {
    long long x;
    cin >> x;
    if (x > 0)
      cur++;
    else
      cur = 0;
    best = max(best, cur);
  }
  cout << best << "\n";
}

// Cách chậm nhưng chắc đúng: thử mọi cặp, O(n^2). Chỉ dùng với n nhỏ.
#include <bits/stdc++.h>
using namespace std;
int main() {
  ifstream f("TICHMAX.INP");
  ofstream g("ANS.OUT");
  int n;
  f >> n;
  vector<long long> a(n);
  for (int i = 0; i < n; ++i)
    f >> a[i];
  long long best = LLONG_MIN;
  for (int i = 0; i < n; ++i)
    for (int j = i + 1; j < n; ++j)
      best = max(best, a[i] * a[j]);
  g << best << "\n";
}

// So TEST.OUT (code của bạn) với ANS.OUT (cách chậm) theo từng ký tự.
#include <bits/stdc++.h>
using namespace std;
int main() {
  ifstream f1("TEST.OUT"), f2("ANS.OUT");
  if (!f1 || !f2) { cout << "Thieu file!\n"; return 2; }
  while (true) {
    int c1 = f1.get(), c2 = f2.get();
    if (c1 != c2) { cout << "Diff found!\n"; return 1; }
    if (c1 == EOF) break;
  }
  cout << "OK\n";
}

#include <bits/stdc++.h>
using namespace std;
int main() {
    if (fopen("TONGPHANTRU.INP", "r")) {
        freopen("TONGPHANTRU.INP", "r", stdin);
        freopen("TONGPHANTRU.OUT", "w", stdout);
    }
    int n; cin >> n;
    long long S = 0;                  // phép cộng: bắt đầu từ 0
    for (int i = 1; i <= n; i++) {
        S += 1LL * i * i;             // 1LL tránh tràn int khi i lớn
    }
    cout << S;
}

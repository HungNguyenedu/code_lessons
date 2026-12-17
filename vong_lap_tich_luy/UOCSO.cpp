#include <bits/stdc++.h>
using namespace std;
int main() {
    if (fopen("UOCSO.INP", "r")) {
        freopen("UOCSO.INP", "r", stdin);
        freopen("UOCSO.OUT", "w", stdout);
    }
    long long n; cin >> n;
    long long cnt = 0;
    for (long long i = 1; i * i <= n; i++) {   // chỉ lặp tới căn n
        if (n % i == 0) {
            cnt++;                              // ước i
            if (i != n / i) cnt++;              // ước đối xứng n / i
        }
    }
    cout << cnt;
}

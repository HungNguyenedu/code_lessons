#include <bits/stdc++.h>
using namespace std;
int main() {
    if (fopen("TICHLUY.INP", "r")) {
        freopen("TICHLUY.INP", "r", stdin);
        freopen("TICHLUY.OUT", "w", stdout);
    }
    int n; cin >> n;
    long long P = 1;
    for (int i = 1; i <= n; i++) {
        P *= i;
    }
    cout << P;
}

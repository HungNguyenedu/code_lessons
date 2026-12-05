#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("SONGAY.INP", "r")) {
        freopen("SONGAY.INP", "r", stdin);
        freopen("SONGAY.OUT", "w", stdout);
    }
    int t, n;
    cin >> t >> n;
    if (t == 2) {
        bool nhuan = (n % 400 == 0) || (n % 4 == 0 && n % 100 != 0);
        if (nhuan) cout << 29 << "\n";
        else cout << 28 << "\n";
    }
    else if (t == 4 || t == 6 || t == 9 || t == 11) {
        cout << 30 << "\n";
    }
    else {
        cout << 31 << "\n";
    }
    return 0;
}

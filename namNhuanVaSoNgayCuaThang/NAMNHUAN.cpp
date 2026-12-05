#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("NAMNHUAN.INP", "r")) {
        freopen("NAMNHUAN.INP", "r", stdin);
        freopen("NAMNHUAN.OUT", "w", stdout);
    }
    int n;
    cin >> n;
    if (n % 400 == 0) {
        cout << "YES\n";
    }
    else if (n % 100 == 0) {
        cout << "NO\n";
    }
    else if (n % 4 == 0) {
        cout << "YES\n";
    }
    else {
        cout << "NO\n";
    }
    return 0;
}

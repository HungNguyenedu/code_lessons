#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    if (fopen("BIGNUM.INP", "r")) {
        freopen("BIGNUM.INP", "r", stdin);
        freopen("BIGNUM.OUT", "w", stdout);
    }
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    int d = s.back() - '0';
    cout << (d % 2 ? "ODD" : "EVEN") << "\n";
    return 0;
}

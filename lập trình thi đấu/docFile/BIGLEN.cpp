#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    if (fopen("BIGLEN.INP", "r")) {
        freopen("BIGLEN.INP", "r", stdin);
        freopen("BIGLEN.OUT", "w", stdout);
    }
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    cout << s.length() << "\n";
    int d = s.back() - '0';
    cout << (d % 2 ? "ODD" : "EVEN") << "\n";
    return 0;
}

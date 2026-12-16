#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    if (fopen("SUMEOF.INP", "r")) {
        freopen("SUMEOF.INP", "r", stdin);
        freopen("SUMEOF.OUT", "w", stdout);
    }
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long sum = 0, x;
    while (cin >> x) {           // dừng khi hết tệp
        sum += x;
    }
    cout << sum << "\n";
    return 0;
}

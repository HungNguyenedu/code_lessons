#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    if (fopen("TRIANGLE.INP", "r")) {
        freopen("TRIANGLE.INP", "r", stdin);
        freopen("TRIANGLE.OUT", "w", stdout);
    }
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    long long sum = 0, a;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cin >> a;
            sum += a;
        }
    }
    cout << sum << "\n";
    return 0;
}

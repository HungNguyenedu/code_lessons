#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio>
using namespace std;

bool isPrime(int x) {
    if (x < 2)
        return false;
    for (int d = 2; d * d <= x; ++d) {
        if (x % d == 0)
            return false;
    }
    return true;
}

int main() {
    if (fopen("TONGNT.INP", "r")) {
        freopen("TONGNT.INP", "r", stdin);
        freopen("TONGNT.OUT", "w", stdout);
    }
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    if (!(cin >> n)) return 0;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    long long sum = 0;   // tổng có thể vượt int
    for (int x : a) {
        if (isPrime(x)) sum += x;
    }
    cout << sum << "\n";
    return 0;
}

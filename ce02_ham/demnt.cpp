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
    if (fopen("DEMNT.INP", "r")) {
        freopen("DEMNT.INP", "r", stdin);
        freopen("DEMNT.OUT", "w", stdout);
    }
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    if (!(cin >> n)) return 0;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    int count = 0;
    int max_prime = 0;
    for (int x : a) {
        if (isPrime(x)) {
            count++;
            max_prime = max(max_prime, x);
        }
    }
    cout << count << "\n" << max_prime << "\n";
    return 0;
}

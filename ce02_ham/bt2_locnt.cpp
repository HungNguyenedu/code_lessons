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
    if (fopen("LOCNT.INP", "r")) {
        freopen("LOCNT.INP", "r", stdin);
        freopen("LOCNT.OUT", "w", stdout);
    }
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    if (!(cin >> n)) return 0;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    vector<int> p;
    for (int x : a) {
        if (isPrime(x)) p.push_back(x);
    }
    sort(p.begin(), p.end());
    for (int x : p) cout << x << " ";
    cout << "\n";
    return 0;
}

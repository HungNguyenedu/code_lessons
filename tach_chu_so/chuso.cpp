#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    if (fopen("CHUSO.INP", "r")) {
        freopen("CHUSO.INP", "r", stdin);
        freopen("CHUSO.OUT", "w", stdout);
    }
    long long n;
    cin >> n;
    long long count = 0;
    long long sum = 0;
    long long prod = 1;
    while (n > 0) {
        long long d = n % 10;   // lay chu so cuoi
        count = count + 1;
        sum = sum + d;
        prod = prod * d;
        n = n / 10;             // bo chu so cuoi
    }
    cout << count << "\n";
    cout << sum << "\n";
    cout << prod << "\n";
    return 0;
}

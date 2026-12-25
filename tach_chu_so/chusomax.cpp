#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    if (fopen("CHUSOMAX.INP", "r")) {
        freopen("CHUSOMAX.INP", "r", stdin);
        freopen("CHUSOMAX.OUT", "w", stdout);
    }
    long long n;
    cin >> n;
    long long lonNhat = 0;
    while (n > 0) {
        long long d = n % 10;   // lay chu so cuoi
        if (d > lonNhat) lonNhat = d;
        n = n / 10;             // bo chu so cuoi
    }
    cout << lonNhat << "\n";
    return 0;
}

#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    if (fopen("DEMCHAN.INP", "r")) {
        freopen("DEMCHAN.INP", "r", stdin);
        freopen("DEMCHAN.OUT", "w", stdout);
    }
    long long n;
    cin >> n;
    int dem = 0;
    while (n > 0) {
        long long d = n % 10;   // lay chu so cuoi
        if (d % 2 == 0) dem++;  // chu so chan (ke ca 0)
        n = n / 10;             // bo chu so cuoi
    }
    cout << dem << "\n";
    return 0;
}

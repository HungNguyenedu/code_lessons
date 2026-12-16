#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    if (fopen("NAMES.INP", "r")) {
        freopen("NAMES.INP", "r", stdin);
        freopen("NAMES.OUT", "w", stdout);
    }
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    cin.ignore();                // bỏ ký tự \n còn kẹt sau số n
    vector<string> names(n);
    for (int i = 0; i < n; i++) {
        getline(cin, names[i]);
    }
    for (int i = 0; i < n; i++) {
        cout << names[i] << "\n";
    }
    return 0;
}

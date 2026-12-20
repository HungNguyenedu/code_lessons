#include <bits/stdc++.h>
using namespace std;
int main() {
    if (fopen("BAVUNG.INP", "r")) {
        freopen("BAVUNG.INP", "r", stdin);
        freopen("BAVUNG.OUT", "w", stdout);
    }
    int n; cin >> n;
    vector<int> a(n);
    for (int k = 0; k < n; k++) cin >> a[k];
    int pivot = a[0];                       // chốt = phần tử đầu
    vector<int> lo, eq, hi;                 // nhỏ hơn, bằng, lớn hơn
    for (int x : a) {
        if (x < pivot) lo.push_back(x);
        else if (x == pivot) eq.push_back(x);
        else hi.push_back(x);
    }
    cout << lo.size() << " " << eq.size() << " " << hi.size() << "\n";
    bool first = true;
    for (auto* v : {&lo, &eq, &hi})
        for (int x : *v) { if (!first) cout << " "; cout << x; first = false; }
    cout << "\n";
}

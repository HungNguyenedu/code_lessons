#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("MERGE.INP", "r")) {
        freopen("MERGE.INP", "r", stdin);
        freopen("MERGE.OUT", "w", stdout);
    }
    int n, m;
    cin >> n >> m;
    vector<int> A(n), B(m);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int j = 0; j < m; j++) cin >> B[j];

    int i = 0, j = 0;
    vector<int> C;
    while (i < n && j < m) {
        if (A[i] <= B[j]) {
            C.push_back(A[i]);
            i++;
        } else {
            C.push_back(B[j]);
            j++;
        }
    }
    while (i < n) { C.push_back(A[i]); i++; }
    while (j < m) { C.push_back(B[j]); j++; }

    for (int x : C) cout << x << " ";
    cout << "\n";
    return 0;
}

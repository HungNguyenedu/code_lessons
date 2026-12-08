// Bài tập về nhà: trộn ba dãy tăng dần A, B, C thành dãy D (ba con trỏ i, j, k)
#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("MERGE3.INP", "r")) {
        freopen("MERGE3.INP", "r", stdin);
        freopen("MERGE3.OUT", "w", stdout);
    }
    int n, m, p;
    cin >> n >> m >> p;
    vector<int> A(n), B(m), C(p);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int j = 0; j < m; j++) cin >> B[j];
    for (int k = 0; k < p; k++) cin >> C[k];

    int i = 0, j = 0, k = 0;
    vector<int> D;
    // Mỗi vòng lấy số nhỏ nhất trong các dãy còn phần tử
    while (i < n || j < m || k < p) {
        long long INF = 4e18;
        long long a = (i < n) ? A[i] : INF;
        long long b = (j < m) ? B[j] : INF;
        long long c = (k < p) ? C[k] : INF;
        if (a <= b && a <= c) { D.push_back(A[i]); i++; }
        else if (b <= c)      { D.push_back(B[j]); j++; }
        else                  { D.push_back(C[k]); k++; }
    }
    for (int x : D) cout << x << " ";
    cout << "\n";
    return 0;
}

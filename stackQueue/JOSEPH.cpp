#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("JOSEPH.INP", "r")) {
        freopen("JOSEPH.INP", "r", stdin);
        freopen("JOSEPH.OUT", "w", stdout);
    }
    int n, k;
    cin >> n >> k;
    queue<int> q;
    for (int i = 1; i <= n; i++) q.push(i);
    bool first = true;
    while (!q.empty()) {
        for (int t = 1; t < k; t++) {     // k-1 người đầu hàng ra rồi xếp lại cuối
            q.push(q.front());
            q.pop();
        }
        if (!first) cout << " ";
        first = false;
        cout << q.front();
        q.pop();
    }
    cout << "\n";
    return 0;
}

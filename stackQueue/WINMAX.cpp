#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("WINMAX.INP", "r")) {
        freopen("WINMAX.INP", "r", stdin);
        freopen("WINMAX.OUT", "w", stdout);
    }
    int n, k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto& v : a) cin >> v;
    bool first = true;
    deque<int> dq;                        // chỉ số, giá trị giảm dần từ đầu tới cuối
    for (int i = 0; i < n; i++) {
        while (!dq.empty() && a[dq.back()] <= a[i]) dq.pop_back();
        dq.push_back(i);
        if (dq.front() <= i - k) dq.pop_front();
        if (i >= k - 1) {
            if (!first) cout << " ";
            first = false;
            cout << a[dq.front()];
        }
    }
    cout << "\n";
    return 0;
}

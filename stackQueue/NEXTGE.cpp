#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("NEXTGE.INP", "r")) {
        freopen("NEXTGE.INP", "r", stdin);
        freopen("NEXTGE.OUT", "w", stdout);
    }
    int n;
    cin >> n;
    vector<long long> a(n), ans(n, -1);
    for (auto& v : a) cin >> v;
    stack<int> st;                        // chỉ số, giá trị giảm dần từ đáy lên đỉnh
    for (int i = 0; i < n; i++) {
        while (!st.empty() && a[st.top()] < a[i]) {
            ans[st.top()] = a[i];
            st.pop();
        }
        st.push(i);
    }
    for (int i = 0; i < n; i++) cout << ans[i] << " \n"[i == n - 1];
    return 0;
}

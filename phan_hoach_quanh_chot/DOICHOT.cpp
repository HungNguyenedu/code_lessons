#include <bits/stdc++.h>
using namespace std;
int main() {
    if (fopen("DOICHOT.INP", "r")) {
        freopen("DOICHOT.INP", "r", stdin);
        freopen("DOICHOT.OUT", "w", stdout);
    }
    int n; cin >> n;
    vector<int> a(n);
    for (int k = 0; k < n; k++) cin >> a[k];
    swap(a[0], a[n - 1]);          // đổi chốt đầu xuống cuối
    int pivot = a[n - 1];
    int i = -1;                        // biên vùng "nhỏ hơn hoặc bằng chốt"
    for (int j = 0; j < n - 1; j++) {  // j là thợ dò đường
        if (a[j] <= pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[n - 1]);          // đưa chốt về đúng chỗ
    int pivot_pos = i + 2;             // đếm từ 1
    cout << pivot_pos << "\n";
    for (int k = 0; k < n; k++) cout << a[k] << (k == n - 1 ? "" : " ");
    cout << "\n";
}

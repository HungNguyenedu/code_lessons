#include <bits/stdc++.h>
using namespace std;

// Cờ ba màu Hà Lan: chia ba vùng với chốt = 1, chỉ MỘT lượt, O(n), không cần sắp xếp thật
int main() {
    if (fopen("SORT3.INP", "r")) {
        freopen("SORT3.INP", "r", stdin);
        freopen("SORT3.OUT", "w", stdout);
    }
    int n; cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    int lt = 0, i = 0, gt = n - 1;
    while (i <= gt) {
        if (a[i] < 1) swap(a[lt++], a[i++]);
        else if (a[i] > 1) swap(a[i], a[gt--]);
        else i++;
    }
    for (int x : a) cout << x << " ";
    return 0;
}

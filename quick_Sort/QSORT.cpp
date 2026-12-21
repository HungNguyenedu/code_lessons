#include <bits/stdc++.h>
using namespace std;

// Quick Sort: chốt ngẫu nhiên + chia ba vùng (nhỏ hơn | bằng | lớn hơn chốt)
void quickSort(vector<int> &a, int l, int r) {
    if (l >= r) return;                          // điều kiện dừng
    int pivot = a[l + rand() % (r - l + 1)];     // chốt ngẫu nhiên
    int lt = l, i = l, gt = r;
    while (i <= gt) {
        if (a[i] < pivot) swap(a[lt++], a[i++]);
        else if (a[i] > pivot) swap(a[i], a[gt--]);
        else i++;
    }
    quickSort(a, l, lt - 1);                     // bỏ qua vùng giữa
    quickSort(a, gt + 1, r);
}

int main() {
    if (fopen("QSORT.INP", "r")) {
        freopen("QSORT.INP", "r", stdin);
        freopen("QSORT.OUT", "w", stdout);
    }
    int n; cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    srand(time(0));
    quickSort(a, 0, n - 1);
    for (int x : a) cout << x << " ";
    return 0;
}

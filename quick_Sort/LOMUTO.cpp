#include <bits/stdc++.h>
using namespace std;

// Bản Lomuto (chốt ngẫu nhiên) dùng để HỌC phân hoạch.
// Cẩn thận: dãy có rất nhiều số bằng nhau thì chạy O(n^2). Bài thi hãy dùng QSORT.cpp (chia ba vùng).
int partition(vector<int> &a, int l, int r) {
    int randomPivot = l + rand() % (r - l + 1);
    swap(a[randomPivot], a[r]);
    int pivot = a[r], i = l - 1;
    for (int j = l; j < r; j++)
        if (a[j] <= pivot) { i++; swap(a[i], a[j]); }
    swap(a[i + 1], a[r]);
    return i + 1;
}

void quickSort(vector<int> &a, int l, int r) {
    if (l >= r) return;
    int p = partition(a, l, r);
    quickSort(a, l, p - 1);
    quickSort(a, p + 1, r);
}

int main() {
    if (fopen("QSORT.INP", "r")) {
        freopen("QSORT.INP", "r", stdin);
        freopen("LOMUTO.OUT", "w", stdout);
    }
    int n; cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    srand(time(0));
    quickSort(a, 0, n - 1);
    for (int x : a) cout << x << " ";
    return 0;
}

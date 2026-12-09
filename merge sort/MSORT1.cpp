#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> pii;   // (giá trị, vị trí gốc)

void merge(vector<pii>& a, int left, int mid, int right) {
    vector<pii> L(a.begin() + left, a.begin() + mid + 1);
    vector<pii> R(a.begin() + mid + 1, a.begin() + right + 1);
    int i = 0, j = 0, k = left;
    while (i < (int)L.size() && j < (int)R.size()) {
        if (L[i].first <= R[j].first) a[k++] = L[i++];   // chỉ so giá trị -> ổn định
        else a[k++] = R[j++];
    }
    while (i < (int)L.size()) a[k++] = L[i++];
    while (j < (int)R.size()) a[k++] = R[j++];
}

void mergeSort(vector<pii>& a, int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);
    merge(a, left, mid, right);
}

int main() {
    if (fopen("MSORT1.INP", "r")) {
        freopen("MSORT1.INP", "r", stdin);
        freopen("MSORT1.OUT", "w", stdout);
    }
    int n;
    scanf("%d", &n);
    vector<pii> a(n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i].first);
        a[i].second = i + 1;
    }
    mergeSort(a, 0, n - 1);
    for (int i = 0; i < n; i++) printf("%d %d\n", a[i].first, a[i].second);
    return 0;
}

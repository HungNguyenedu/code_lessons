#include <bits/stdc++.h>
using namespace std;

long long cnt = 0;   // số cặp nghịch thế

void merge(vector<int>& a, int left, int mid, int right) {
    vector<int> L(a.begin() + left, a.begin() + mid + 1);
    vector<int> R(a.begin() + mid + 1, a.begin() + right + 1);
    int i = 0, j = 0, k = left;
    while (i < (int)L.size() && j < (int)R.size()) {
        if (L[i] <= R[j]) a[k++] = L[i++];
        else {
            cnt += (int)L.size() - i;   // R[j] nhỏ hơn mọi phần tử còn lại của L
            a[k++] = R[j++];
        }
    }
    while (i < (int)L.size()) a[k++] = L[i++];
    while (j < (int)R.size()) a[k++] = R[j++];
}

void mergeSort(vector<int>& a, int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);
    merge(a, left, mid, right);
}

int main() {
    if (fopen("INVER.INP", "r")) {
        freopen("INVER.INP", "r", stdin);
        freopen("INVER.OUT", "w", stdout);
    }
    int n;
    scanf("%d", &n);
    vector<int> a(n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    mergeSort(a, 0, n - 1);
    printf("%lld\n", cnt);
    return 0;
}

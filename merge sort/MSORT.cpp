#include <bits/stdc++.h>
using namespace std;

// Trộn hai nửa a[left..mid] và a[mid+1..right], mỗi nửa đã sắp xếp
void merge(vector<int>& a, int left, int mid, int right) {
    vector<int> L(a.begin() + left, a.begin() + mid + 1);
    vector<int> R(a.begin() + mid + 1, a.begin() + right + 1);
    int i = 0, j = 0, k = left;
    while (i < (int)L.size() && j < (int)R.size()) {
        if (L[i] <= R[j]) {          // dùng <= để Merge Sort ổn định
            a[k] = L[i];
            i++;
        } else {
            a[k] = R[j];
            j++;
        }
        k++;
    }
    while (i < (int)L.size()) a[k++] = L[i++];
    while (j < (int)R.size()) a[k++] = R[j++];
}

void mergeSort(vector<int>& a, int left, int right) {
    if (left >= right) return;                 // điều kiện dừng
    int mid = left + (right - left) / 2;       // không dùng (left + right) / 2
    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);
    merge(a, left, mid, right);
}

int main() {
    if (fopen("MSORT.INP", "r")) {
        freopen("MSORT.INP", "r", stdin);
        freopen("MSORT.OUT", "w", stdout);
    }
    int n;
    scanf("%d", &n);
    vector<int> a(n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    mergeSort(a, 0, n - 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}

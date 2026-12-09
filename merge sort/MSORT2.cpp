#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("MSORT2.INP", "r")) {
        freopen("MSORT2.INP", "r", stdin);
        freopen("MSORT2.OUT", "w", stdout);
    }
    int n;
    scanf("%d", &n);
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    // width = 1, 2, 4, ...: trộn từng cặp đoạn có độ dài width
    for (int width = 1; width < n; width *= 2) {
        for (int left = 0; left < n; left += 2 * width) {
            int mid = min(left + width, n);
            int right = min(left + 2 * width, n);
            int i = left, j = mid, k = left;
            while (i < mid && j < right) {
                if (a[i] <= a[j]) b[k++] = a[i++];
                else b[k++] = a[j++];
            }
            while (i < mid) b[k++] = a[i++];
            while (j < right) b[k++] = a[j++];
        }
        a.swap(b);
    }
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}

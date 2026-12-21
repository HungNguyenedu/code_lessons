#include <bits/stdc++.h>
using namespace std;

// Quick Select: giống Quick Sort nhưng chỉ đi vào MỘT phía chứa vị trí k -> O(n) trung bình
int quickSelect(vector<int> &a, int l, int r, int k) {   // k tính từ 0
    while (true) {
        if (l == r) return a[l];
        int pivot = a[l + rand() % (r - l + 1)];
        int lt = l, i = l, gt = r;
        while (i <= gt) {
            if (a[i] < pivot) swap(a[lt++], a[i++]);
            else if (a[i] > pivot) swap(a[i], a[gt--]);
            else i++;
        }
        if (k < lt) r = lt - 1;          // nằm vùng nhỏ hơn
        else if (k > gt) l = gt + 1;     // nằm vùng lớn hơn
        else return pivot;               // nằm vùng bằng chốt
    }
}

int main() {
    if (fopen("KTH.INP", "r")) {
        freopen("KTH.INP", "r", stdin);
        freopen("KTH.OUT", "w", stdout);
    }
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    srand(time(0));
    cout << quickSelect(a, 0, n - 1, k - 1) << "\n";
    return 0;
}

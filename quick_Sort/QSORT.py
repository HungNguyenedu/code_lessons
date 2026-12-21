import random
import sys

sys.setrecursionlimit(10000)


def quick_sort(a, l, r):
    if l >= r:                                   # điều kiện dừng
        return
    pivot = a[random.randint(l, r)]              # chốt ngẫu nhiên
    lt, i, gt = l, l, r
    while i <= gt:
        if a[i] < pivot:
            a[lt], a[i] = a[i], a[lt]
            lt += 1
            i += 1
        elif a[i] > pivot:
            a[i], a[gt] = a[gt], a[i]
            gt -= 1
        else:
            i += 1
    quick_sort(a, l, lt - 1)                     # bỏ qua vùng giữa
    quick_sort(a, gt + 1, r)


with open("QSORT.INP", "r") as f:
    data = f.read().split()
n = int(data[0])
a = list(map(int, data[1:1 + n]))
quick_sort(a, 0, n - 1)
with open("QSORT.OUT", "w") as f:
    f.write(" ".join(map(str, a)) + "\n")

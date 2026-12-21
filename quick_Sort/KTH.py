import random

with open("KTH.INP", "r") as f:
    data = f.read().split()
n, k = int(data[0]), int(data[1])
a = list(map(int, data[2:2 + n]))


def quick_select(a, l, r, k):                    # k tính từ 0
    while True:
        if l == r:
            return a[l]
        pivot = a[random.randint(l, r)]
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
        if k < lt:
            r = lt - 1
        elif k > gt:
            l = gt + 1
        else:
            return pivot


with open("KTH.OUT", "w") as f:
    f.write(str(quick_select(a, 0, n - 1, k - 1)) + "\n")

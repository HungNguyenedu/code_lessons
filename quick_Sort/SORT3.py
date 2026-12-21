with open("SORT3.INP", "r") as f:
    data = f.read().split()
n = int(data[0])
a = list(map(int, data[1:1 + n]))

lt, i, gt = 0, 0, n - 1
while i <= gt:
    if a[i] < 1:
        a[lt], a[i] = a[i], a[lt]
        lt += 1
        i += 1
    elif a[i] > 1:
        a[i], a[gt] = a[gt], a[i]
        gt -= 1
    else:
        i += 1

with open("SORT3.OUT", "w") as f:
    f.write(" ".join(map(str, a)) + "\n")

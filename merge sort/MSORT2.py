import os
import sys

if os.path.exists("MSORT2.INP"):
    sys.stdin = open("MSORT2.INP", "r")
    sys.stdout = open("MSORT2.OUT", "w")

data = sys.stdin.read().split()
n = int(data[0])
a = [int(x) for x in data[1:n + 1]]

width = 1
while width < n:
    b = []
    for left in range(0, n, 2 * width):
        mid = min(left + width, n)
        right = min(left + 2 * width, n)
        i, j = left, mid
        while i < mid and j < right:
            if a[i] <= a[j]:
                b.append(a[i])
                i += 1
            else:
                b.append(a[j])
                j += 1
        b.extend(a[i:mid])
        b.extend(a[j:right])
    a = b
    width *= 2
print(" ".join(map(str, a)))

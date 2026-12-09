import os
import sys

sys.setrecursionlimit(10000)

if os.path.exists("MSORT.INP"):
    sys.stdin = open("MSORT.INP", "r")
    sys.stdout = open("MSORT.OUT", "w")


def merge(left, right):
    res = []
    i, j = 0, 0
    while i < len(left) and j < len(right):
        if left[i] <= right[j]:      # dùng <= để Merge Sort ổn định
            res.append(left[i])
            i += 1
        else:
            res.append(right[j])
            j += 1
    res.extend(left[i:])
    res.extend(right[j:])
    return res


def merge_sort(arr):
    if len(arr) <= 1:                # điều kiện dừng
        return arr
    mid = len(arr) // 2
    left = merge_sort(arr[:mid])
    right = merge_sort(arr[mid:])
    return merge(left, right)


data = sys.stdin.read().split()
n = int(data[0])
a = [int(x) for x in data[1:n + 1]]
res = merge_sort(a)
print(" ".join(map(str, res)))

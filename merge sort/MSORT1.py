import os
import sys

if os.path.exists("MSORT1.INP"):
    sys.stdin = open("MSORT1.INP", "r")
    sys.stdout = open("MSORT1.OUT", "w")


def merge(left, right):
    res = []
    i, j = 0, 0
    while i < len(left) and j < len(right):
        if left[i][0] <= right[j][0]:     # chỉ so giá trị -> ổn định
            res.append(left[i])
            i += 1
        else:
            res.append(right[j])
            j += 1
    res.extend(left[i:])
    res.extend(right[j:])
    return res


def merge_sort(arr):
    if len(arr) <= 1:
        return arr
    mid = len(arr) // 2
    return merge(merge_sort(arr[:mid]), merge_sort(arr[mid:]))


data = sys.stdin.read().split()
n = int(data[0])
a = [(int(data[i + 1]), i + 1) for i in range(n)]
for v, pos in merge_sort(a):
    print(v, pos)

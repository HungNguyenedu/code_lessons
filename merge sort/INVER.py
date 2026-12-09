import os
import sys

if os.path.exists("INVER.INP"):
    sys.stdin = open("INVER.INP", "r")
    sys.stdout = open("INVER.OUT", "w")

cnt = 0


def merge(left, right):
    global cnt
    res = []
    i, j = 0, 0
    while i < len(left) and j < len(right):
        if left[i] <= right[j]:
            res.append(left[i])
            i += 1
        else:
            cnt += len(left) - i       # right[j] nhỏ hơn mọi phần tử còn lại của left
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
merge_sort([int(x) for x in data[1:n + 1]])
print(cnt)

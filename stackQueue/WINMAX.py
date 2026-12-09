import os, sys
from collections import deque

if os.path.exists("WINMAX.INP"):
    sys.stdin = open("WINMAX.INP")
    sys.stdout = open("WINMAX.OUT", "w")

n, k = map(int, input().split())
a = list(map(int, input().split()))
dq = deque()                              # chỉ số, giá trị giảm dần từ đầu tới cuối
out = []
for i, v in enumerate(a):
    while dq and a[dq[-1]] <= v:
        dq.pop()
    dq.append(i)
    if dq[0] <= i - k:
        dq.popleft()
    if i >= k - 1:
        out.append(a[dq[0]])
print(*out)

import os, sys
from collections import deque

if os.path.exists("JOSEPH.INP"):
    sys.stdin = open("JOSEPH.INP")
    sys.stdout = open("JOSEPH.OUT", "w")

n, k = map(int, input().split())
q = deque(range(1, n + 1))
out = []
while q:
    q.rotate(-(k - 1))                    # k-1 người đầu chuyển xuống cuối hàng
    out.append(q.popleft())
print(*out)

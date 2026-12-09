import os, sys
from collections import deque

if os.path.exists("BANK.INP"):
    sys.stdin = open("BANK.INP")
    sys.stdout = open("BANK.OUT", "w")

n = int(input())
dq = deque()
for _ in range(n):
    p = input().split()
    if p[0] == "ARRIVE":
        dq.append(int(p[1]))
    elif p[0] == "VIP":
        dq.appendleft(int(p[1]))
    elif not dq:
        print("EMPTY")
    else:
        print(dq.popleft())

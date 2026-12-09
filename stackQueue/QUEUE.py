import os, sys
from collections import deque

if os.path.exists("QUEUE.INP"):
    sys.stdin = open("QUEUE.INP")
    sys.stdout = open("QUEUE.OUT", "w")

n = int(input())
q = deque()
for _ in range(n):
    parts = input().split()
    if parts[0] == "PUSH":
        q.append(int(parts[1]))
    elif not q:
        print("EMPTY")
    else:
        print(q.popleft())

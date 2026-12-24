import os
import sys

if os.path.exists("DOANDAI.INP"):
    sys.stdin = open("DOANDAI.INP", "r")
    sys.stdout = open("DOANDAI.OUT", "w")

data = sys.stdin.read().split()
n = int(data[0])
cur = 0
best = 0
for x in data[1 : n + 1]:
    if int(x) > 0:
        cur += 1
    else:
        cur = 0
    best = max(best, cur)
print(best)

import sys
import os

if os.path.exists("TICHMAX.INP"):
    sys.stdin = open("TICHMAX.INP", "r")
    sys.stdout = open("TICHMAX.OUT", "w")

line = sys.stdin.read().split()
if line:
    n = int(line[0])
    a = [int(x) for x in line[1 : n + 1]]
    a.sort()
    prod1 = a[0] * a[1]
    prod2 = a[n - 1] * a[n - 2]
    if prod1 > prod2:
        ans = prod1
    else:
        ans = prod2
    print(ans)

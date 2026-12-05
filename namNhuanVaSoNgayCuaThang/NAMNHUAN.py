import os
import sys

if os.path.exists("NAMNHUAN.INP"):
    sys.stdin = open("NAMNHUAN.INP", "r")
    sys.stdout = open("NAMNHUAN.OUT", "w")

n = int(input())
if n % 400 == 0:
    print("YES")
elif n % 100 == 0:
    print("NO")
elif n % 4 == 0:
    print("YES")
else:
    print("NO")

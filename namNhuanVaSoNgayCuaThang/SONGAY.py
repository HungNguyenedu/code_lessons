import os
import sys

if os.path.exists("SONGAY.INP"):
    sys.stdin = open("SONGAY.INP", "r")
    sys.stdout = open("SONGAY.OUT", "w")

t, n = map(int, input().split())
if t == 2:
    nhuan = (n % 400 == 0) or (n % 4 == 0 and n % 100 != 0)
    if nhuan:
        print(29)
    else:
        print(28)
elif t in (4, 6, 9, 11):
    print(30)
else:
    print(31)

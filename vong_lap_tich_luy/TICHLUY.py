import sys
sys.stdin = open("TICHLUY.INP", "r")
sys.stdout = open("TICHLUY.OUT", "w")
n = int(input())
P = 1
for i in range(1, n + 1):
    P *= i
print(P)

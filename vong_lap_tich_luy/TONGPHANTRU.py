import sys
sys.stdin = open("TONGPHANTRU.INP", "r")
sys.stdout = open("TONGPHANTRU.OUT", "w")
n = int(input())
S = 0
for i in range(1, n + 1):
    S += i * i
print(S)

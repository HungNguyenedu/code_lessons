import os
import sys

if os.path.exists("MERGE.INP"):
    sys.stdin = open("MERGE.INP", "r")
    sys.stdout = open("MERGE.OUT", "w")

n, m = map(int, input().split())
A = list(map(int, input().split()))
B = list(map(int, input().split()))

i, j = 0, 0
C = []
while i < n and j < m:
    if A[i] <= B[j]:
        C.append(A[i])
        i += 1
    else:
        C.append(B[j])
        j += 1
while i < n:
    C.append(A[i])
    i += 1
while j < m:
    C.append(B[j])
    j += 1
print(" ".join(map(str, C)))

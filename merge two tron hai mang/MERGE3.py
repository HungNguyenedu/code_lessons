# Bài tập về nhà: trộn ba dãy tăng dần A, B, C thành dãy D (ba con trỏ i, j, k)
import os
import sys

if os.path.exists("MERGE3.INP"):
    sys.stdin = open("MERGE3.INP", "r")
    sys.stdout = open("MERGE3.OUT", "w")

n, m, p = map(int, input().split())
A = list(map(int, input().split()))
B = list(map(int, input().split()))
C = list(map(int, input().split()))

INF = float("inf")
i, j, k = 0, 0, 0
D = []
# Mỗi vòng lấy số nhỏ nhất trong các dãy còn phần tử
while i < n or j < m or k < p:
    a = A[i] if i < n else INF
    b = B[j] if j < m else INF
    c = C[k] if k < p else INF
    if a <= b and a <= c:
        D.append(A[i])
        i += 1
    elif b <= c:
        D.append(B[j])
        j += 1
    else:
        D.append(C[k])
        k += 1
print(" ".join(map(str, D)))

import sys
sys.stdin = open("UOCSO.INP", "r")
sys.stdout = open("UOCSO.OUT", "w")
n = int(input())
cnt = 0
i = 1
while i * i <= n:              # chỉ lặp tới căn n
    if n % i == 0:
        cnt += 1               # ước i
        if i != n // i:
            cnt += 1           # ước đối xứng n // i
    i += 1
print(cnt)

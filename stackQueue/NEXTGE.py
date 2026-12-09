import os, sys

if os.path.exists("NEXTGE.INP"):
    sys.stdin = open("NEXTGE.INP")
    sys.stdout = open("NEXTGE.OUT", "w")

n = int(input())
a = list(map(int, input().split()))
ans = [-1] * n
st = []                                   # chỉ số, giá trị giảm dần từ đáy lên đỉnh
for i, v in enumerate(a):
    while st and a[st[-1]] < v:
        ans[st.pop()] = v
    st.append(i)
print(*ans)

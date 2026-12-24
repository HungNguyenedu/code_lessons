import os
import sys

if os.path.exists("CAPSO.INP"):
    sys.stdin = open("CAPSO.INP", "r")
    sys.stdout = open("CAPSO.OUT", "w")

data = sys.stdin.read().split()
n = int(data[0])
k = int(data[1])
a = [int(x) for x in data[2 : n + 2]]

# seen[v]: số phần tử đứng trước có giá trị v  ->  O(n)
seen = {}
dem = 0
for x in a:
    dem += seen.get(k - x, 0)
    seen[x] = seen.get(x, 0) + 1
print(dem)

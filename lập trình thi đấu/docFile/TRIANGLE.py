import sys

try:
    sys.stdin = open("TRIANGLE.INP", "r")
    sys.stdout = open("TRIANGLE.OUT", "w")
except FileNotFoundError:
    pass

data = sys.stdin.read().split()
n = int(data[0])
total = sum(int(x) for x in data[1:])
print(total)

import sys

try:
    sys.stdin = open("NAMES.INP", "r")
    sys.stdout = open("NAMES.OUT", "w")
except FileNotFoundError:
    pass

n = int(sys.stdin.readline())
for _ in range(n):
    line = sys.stdin.readline().strip()
    print(line)

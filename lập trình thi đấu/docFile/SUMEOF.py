import sys

try:
    sys.stdin = open("SUMEOF.INP", "r")
    sys.stdout = open("SUMEOF.OUT", "w")
except FileNotFoundError:
    pass

data = sys.stdin.read().split()
print(sum(int(x) for x in data))

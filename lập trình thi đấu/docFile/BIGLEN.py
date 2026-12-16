import sys

try:
    sys.stdin = open("BIGLEN.INP", "r")
    sys.stdout = open("BIGLEN.OUT", "w")
except FileNotFoundError:
    pass

s = sys.stdin.readline().strip()
print(len(s))
print("ODD" if int(s[-1]) % 2 else "EVEN")

import sys

try:
    sys.stdin = open("BIGNUM.INP", "r")
    sys.stdout = open("BIGNUM.OUT", "w")
except FileNotFoundError:
    pass

s = sys.stdin.readline().strip()
print("ODD" if int(s) % 2 else "EVEN")

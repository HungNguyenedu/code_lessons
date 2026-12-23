def is_prime(x):
    if x < 2:
        return False
    d = 2
    while d * d <= x:
        if x % d == 0:
            return False
        d += 1
    return True

with open("LOCNT.INP") as f:
    data = list(map(int, f.read().split()))
with open("LOCNT.OUT", "w") as g:
    print(*sorted(x for x in data[1:data[0] + 1] if is_prime(x)), file=g)

def is_prime(x):
    if x < 2:
        return False
    d = 2
    while d * d <= x:
        if x % d == 0:
            return False
        d += 1
    return True

try:
    with open("DEMNT.INP", "r") as f_in:
        data = f_in.read().split()
    if data:
        n = int(data[0])
        a = [int(x) for x in data[1:n+1]]
        count = 0
        max_prime = 0
        for x in a:
            if is_prime(x):
                count += 1
                max_prime = max(max_prime, x)
        with open("DEMNT.OUT", "w") as f_out:
            f_out.write(f"{count}\n{max_prime}\n")
except FileNotFoundError:
    pass

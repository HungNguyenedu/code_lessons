with open("CHUSO.INP", "r") as f:
    n = int(f.read().strip())

count = 0
sum_val = 0
prod = 1
while n > 0:
    d = n % 10      # lay chu so cuoi
    count += 1
    sum_val += d
    prod *= d
    n //= 10        # bo chu so cuoi

with open("CHUSO.OUT", "w") as f:
    f.write(f"{count}\n{sum_val}\n{prod}\n")

with open("CHUSOMAX.INP", "r") as f:
    n = int(f.read().strip())

lon_nhat = 0
while n > 0:
    d = n % 10      # lay chu so cuoi
    if d > lon_nhat:
        lon_nhat = d
    n //= 10        # bo chu so cuoi

with open("CHUSOMAX.OUT", "w") as f:
    f.write(f"{lon_nhat}\n")

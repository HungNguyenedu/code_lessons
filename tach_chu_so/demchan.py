with open("DEMCHAN.INP", "r") as f:
    n = int(f.read().strip())

dem = 0
while n > 0:
    d = n % 10      # lay chu so cuoi
    if d % 2 == 0:  # chu so chan (ke ca 0)
        dem += 1
    n //= 10        # bo chu so cuoi

with open("DEMCHAN.OUT", "w") as f:
    f.write(f"{dem}\n")

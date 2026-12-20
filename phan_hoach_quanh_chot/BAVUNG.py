with open("BAVUNG.INP", "r") as fin:
    n = int(fin.readline())
    a = list(map(int, fin.readline().split()))

pivot = a[0]                          # chốt = phần tử đầu
lo = [x for x in a if x < pivot]      # nhỏ hơn
eq = [x for x in a if x == pivot]     # bằng
hi = [x for x in a if x > pivot]      # lớn hơn

with open("BAVUNG.OUT", "w") as fout:
    fout.write(f"{len(lo)} {len(eq)} {len(hi)}\n")
    fout.write(" ".join(map(str, lo + eq + hi)) + "\n")

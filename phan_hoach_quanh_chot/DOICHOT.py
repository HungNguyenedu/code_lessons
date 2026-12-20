with open("DOICHOT.INP", "r") as fin:
    n = int(fin.readline())
    a = list(map(int, fin.readline().split()))

a[0], a[n - 1] = a[n - 1], a[0]   # đổi chốt đầu xuống cuối
pivot = a[n - 1]
i = -1                      # biên vùng "nhỏ hơn hoặc bằng chốt"
for j in range(n - 1):      # j là thợ dò đường
    if a[j] <= pivot:
        i += 1
        a[i], a[j] = a[j], a[i]
a[i + 1], a[n - 1] = a[n - 1], a[i + 1]   # đưa chốt về đúng chỗ
pivot_pos = i + 2           # đếm từ 1

with open("DOICHOT.OUT", "w") as fout:
    fout.write(f"{pivot_pos}\n")
    fout.write(" ".join(map(str, a)) + "\n")

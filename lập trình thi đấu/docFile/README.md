# Bí kíp đọc dữ liệu từ file – mọi dạng đầu vào (CP#0b)

Code C++17 và Python 3 cho video cùng tên. Mỗi chương trình đọc `X.INP` và ghi `X.OUT` nếu thấy file `X.INP`; nếu không thấy thì dùng bàn phím và màn hình.

| Dạng dữ liệu | Chương trình | Ý chính |
|---|---|---|
| Họ tên có dấu cách (Test 1) | `NAMES` | `cin >> n` rồi `cin.ignore()` trước `getline`; Python: `readline().strip()` |
| Tam giác (Test 2 và bài tập 1) | `TRIANGLE` | vòng lặp lồng, dòng i có i số; in tổng 21 |
| Đọc đến hết file (Test 3) | `SUMEOF` | `while (cin >> x)`; Python: `read().split()` |
| Số cực lớn (Test 4) | `BIGLEN` | đọc vào `string`, độ dài, chữ số cuối |
| Chẵn hay lẻ số lớn (bài tập 2) | `BIGNUM` | chỉ xét chữ số cuối cùng |

## Ba ý cốt lõi
1. Luôn đổi hướng đọc ghi sang `.INP` và `.OUT` (`freopen` hoặc `sys.stdin`).
2. Trong C++, dùng `cin.ignore()` trước khi gọi `getline` để không bị trôi lệnh.
3. Dùng `while (cin >> x)` (hoặc `sys.stdin.read().split()`) để đọc đến hết file.

Độ phức tạp: thời gian O(N), bộ nhớ O(1) nếu xử lý trực tiếp, O(N) nếu lưu cả dữ liệu.

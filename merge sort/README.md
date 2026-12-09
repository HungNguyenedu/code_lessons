# Sắp xếp trộn (Merge Sort) – chia để trị

Code C++ và Python cho video cùng tên. Mỗi chương trình đọc `X.INP` và ghi `X.OUT` nếu thấy file `X.INP`;
nếu không thấy thì dùng bàn phím và màn hình.

## Bài chính – Sắp xếp dãy số (`MSORT`)
Cho dãy gồm N số nguyên. In ra dãy đó sau khi sắp xếp tăng dần.

- Dòng 1: số nguyên dương N.
- Dòng 2: N số nguyên cách nhau bởi dấu cách.
- Ràng buộc: 1 ≤ N ≤ 10^5; mỗi số trong khoảng từ -10^9 đến 10^9.
- Thời gian O(N log N) trong mọi trường hợp, bộ nhớ phụ O(N), sắp xếp ổn định.

| MSORT.INP | MSORT.OUT |
|---|---|
| 8<br>5 2 4 7 1 3 2 6 | 1 2 2 3 4 5 6 7 |
| 5<br>9 1 -4 0 3 | -4 0 1 3 9 |
| 1<br>42 | 42 |
| 6<br>-2 5 -2 0 8 0 | -2 -2 0 0 5 8 |

Ba ý cốt lõi: chia đôi dãy cho tới khi chỉ còn 1 phần tử · trộn hai nửa đã sắp xếp bằng hai con trỏ (`<=` để giữ ổn định) · cây đệ quy cao log2 N tầng, mỗi tầng tốn O(N), nên tổng O(N log N).

Hai bẫy cần nhớ:
1. Tính `mid = left + (right - left) / 2`, không viết `(left + right) / 2` vì có thể tràn số nguyên.
2. Quên điều kiện dừng `left >= right` thì đệ quy không bao giờ dừng và tràn stack.

## Các file
| File | Nội dung |
|---|---|
| `MSORT.cpp`, `MSORT.py` | Bài chính trong video |
| `MSORT1.cpp`, `MSORT1.py` | Bài tập 1: in giá trị kèm vị trí ban đầu (lời giải) |
| `MSORT2.cpp`, `MSORT2.py` | Bài tập 2: Merge Sort từ dưới lên, không đệ quy (lời giải) |
| `INVER.cpp`, `INVER.py` | Bài luyện thêm: đếm cặp nghịch thế (lời giải) |
| `*.INP` | Dữ liệu mẫu để chạy thử |
| `BAITAP.md` | Đề bài tập đầy đủ |

Biên dịch C++: `g++ -O2 -std=c++17 MSORT.cpp -o msort` rồi chạy `./msort` trong thư mục có `MSORT.INP`.
Python: `python3 MSORT.py`.

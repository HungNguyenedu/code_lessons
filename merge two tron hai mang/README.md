# Trộn hai dãy tăng dần (Merge hai con trỏ)

Code C++ và Python cho video cùng tên. Mỗi chương trình đọc `X.INP` và ghi `X.OUT` nếu thấy file `X.INP`;
nếu không thấy thì dùng bàn phím và màn hình.

## Bài chính – Trộn hai dãy (`MERGE`)
Cho dãy A gồm n số và dãy B gồm m số, cả hai đã sắp xếp tăng dần. In ra dãy C gồm n + m số, gồm tất cả số của A và B, sắp tăng dần.

- Dòng 1: hai số nguyên n và m.
- Dòng 2: n số của dãy A. Dòng 3: m số của dãy B.
- Ràng buộc: 1 ≤ n, m ≤ 10^5; giá trị trong khoảng từ -10^9 đến 10^9.
- Thời gian O(n + m), bộ nhớ phụ O(n + m).

| MERGE.INP | MERGE.OUT |
|---|---|
| 3 3<br>1 4 7<br>2 5 6 | 1 2 4 5 6 7 |
| 2 4<br>3 8<br>1 2 5 9 | 1 2 3 5 8 9 |
| 3 1<br>2 2 2<br>2 | 2 2 2 2 |
| 1 4<br>10<br>1 2 3 4 | 1 2 3 4 10 |

Ba ý cốt lõi: hai con trỏ i, j xuất phát từ 0 · so sánh `A[i] <= B[j]` rồi lấy số nhỏ hơn · luôn có hai vòng while dọn phần còn dư.
Dùng `<=` (không dùng `<`) để giữ đúng thứ tự khi hai số bằng nhau.

## Bài về nhà trong video – Trộn ba dãy (`MERGE3`)
Cho ba dãy tăng dần A, B, C có n, m, p phần tử. In dãy D gồm n + m + p số, sắp tăng dần. Dùng ba con trỏ i, j, k.

| MERGE3.INP | MERGE3.OUT |
|---|---|
| 3 3 3<br>1 5 9<br>2 6 7<br>3 4 8 | 1 2 3 4 5 6 7 8 9 |

Lời giải mẫu: `MERGE3.cpp`, `MERGE3.py`. Hãy tự làm trước khi xem.

## Chạy
- C++: `g++ MERGE.cpp -o MERGE && ./MERGE`
- Python: `python3 MERGE.py`

Chạy trong thư mục có file `.INP` để đọc từ file; xoá file `.INP` để gõ từ bàn phím.

## Bài tập luyện thêm
Xem file [BAITAP.md](BAITAP.md): 5 bài dùng cùng kỹ thuật hai con trỏ, có ví dụ và gợi ý.

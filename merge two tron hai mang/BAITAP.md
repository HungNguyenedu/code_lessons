# Bài tập luyện thêm – Hai con trỏ trên hai dãy đã sắp xếp

Mỗi bài đọc từ file `TEN.INP` và ghi ra file `TEN.OUT` (nếu không có file `.INP` thì dùng bàn phím và màn hình, như trong video).
Khung đọc file dùng chung: `if (fopen("TEN.INP", "r")) { freopen("TEN.INP", "r", stdin); freopen("TEN.OUT", "w", stdout); }`
Mọi dãy đều đã sắp xếp tăng dần (có thể có số trùng nhau), độ dài từ 1 đến 10^5, giá trị từ -10^9 đến 10^9.

Cách luyện: lấy hai tờ giấy, đặt hai ngón tay i, j lên đầu hai dãy và chạy tay ví dụ trước khi viết code. Mục tiêu mọi bài: thời gian O(n + m).

## Bài 1 – MERGE3 (dễ) – bài về nhà trong video
Trộn ba dãy tăng dần thành một dãy tăng dần bằng ba con trỏ. Xem định dạng và lời giải mẫu ở `README.md`, `MERGE3.cpp`, `MERGE3.py`.

## Bài 2 – GIAO (dễ)
Cho hai dãy A (n số) và B (m số). In các giá trị xuất hiện ở CẢ HAI dãy, mỗi giá trị in một lần, theo thứ tự tăng dần. Nếu không có giá trị chung thì in `NONE`.

| GIAO.INP | GIAO.OUT |
|---|---|
| 5 5<br>1 3 5 7 9<br>3 4 5 9 10 | 3 5 9 |
| 2 2<br>1 2<br>3 4 | NONE |

Gợi ý: so sánh `A[i]` với `B[j]`. Bằng nhau thì ghi nhận (nhớ bỏ qua số trùng), nhỏ hơn thì tăng con trỏ của dãy đó.

## Bài 3 – HOP (dễ)
Trộn hai dãy giống bài chính, nhưng mỗi giá trị chỉ in MỘT lần (bỏ số trùng).

| HOP.INP | HOP.OUT |
|---|---|
| 4 3<br>1 2 2 5<br>2 3 5 | 1 2 3 5 |

Gợi ý: trước khi thêm số x vào C, so với phần tử cuối của C.

## Bài 4 – HIEU (vừa)
In các giá trị có trong A nhưng KHÔNG có trong B, theo thứ tự tăng dần (mỗi giá trị in một lần). Nếu không có thì in `NONE`.

| HIEU.INP | HIEU.OUT |
|---|---|
| 4 3<br>1 3 5 7<br>3 4 7 | 1 5 |

Gợi ý: khi `A[i] < B[j]` thì A[i] chắc chắn không có trong B.

## Bài 5 – THUK (vừa)
Cho hai dãy A, B và số k (1 ≤ k ≤ n + m). In số nhỏ thứ k nếu trộn hai dãy lại, mà KHÔNG tạo dãy C (bộ nhớ phụ O(1)).
Dòng 1: n m k. Dòng 2: dãy A. Dòng 3: dãy B.

| THUK.INP | THUK.OUT |
|---|---|
| 3 3 4<br>1 4 7<br>2 5 6 | 5 |

Gợi ý: chạy đúng k bước của vòng trộn, bước thứ k lấy được số cần tìm.

## Bài 6 – CAPTONG (khá)
Cho hai dãy A, B và số S. Đếm số cặp (i, j) sao cho `A[i] + B[j] = S`. Kết quả có thể lớn: dùng `long long`.
Dòng 1: n m S. Dòng 2: dãy A. Dòng 3: dãy B.

| CAPTONG.INP | CAPTONG.OUT |
|---|---|
| 4 4 8<br>1 2 4 7<br>1 3 5 6 | 2 |

Gợi ý: cho i chạy từ đầu A, j chạy từ CUỐI B. Tổng nhỏ hơn S thì tăng i, lớn hơn S thì giảm j. Khi bằng nhau, đếm cả khối số trùng ở hai bên.

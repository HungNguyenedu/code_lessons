# Bài tập – Merge Sort

Mỗi bài đọc từ file `TEN.INP` và ghi ra file `TEN.OUT` (nếu không có file `.INP` thì dùng bàn phím và màn hình, như trong video).
Khung đọc file dùng chung: `if (fopen("TEN.INP", "r")) { freopen("TEN.INP", "r", stdin); freopen("TEN.OUT", "w", stdout); }`
Với mọi bài: 1 ≤ N ≤ 10^5, giá trị trong khoảng từ -10^9 đến 10^9, thời gian mong muốn O(N log N).

Cách luyện: vẽ cây chia đôi của ví dụ ra giấy, rồi tự chạy tay bước trộn ở từng tầng trước khi viết code.

## Bài 1 – MSORT1 (dễ) – bài về nhà trong video
Sắp xếp dãy tăng dần. Mỗi số in trên một dòng kèm vị trí ban đầu của nó (đánh số từ 1). Hai số bằng nhau thì số đứng trước trong dãy gốc phải được in trước.

| MSORT1.INP | MSORT1.OUT |
|---|---|
| 5<br>9 1 -4 0 3 | -4 3<br>0 4<br>1 2<br>3 5<br>9 1 |
| 4<br>7 7 1 7 | 1 3<br>7 1<br>7 2<br>7 4 |

Gợi ý: lưu mỗi phần tử thành cặp (giá trị, vị trí) và chỉ so sánh giá trị. Dùng `<=` khi trộn để giữ đúng thứ tự.
Lời giải: `MSORT1.cpp`, `MSORT1.py`.

## Bài 2 – MSORT2 (vừa) – bài về nhà trong video
Sắp xếp dãy tăng dần bằng Merge Sort **không dùng đệ quy** (từ dưới lên). Đầu ra giống bài chính.

| MSORT2.INP | MSORT2.OUT |
|---|---|
| 8<br>5 2 4 7 1 3 2 6 | 1 2 2 3 4 5 6 7 |
| 5<br>9 1 -4 0 3 | -4 0 1 3 9 |

Gợi ý: coi mỗi phần tử là một đoạn đã sắp xếp dài 1. Lần lượt trộn các cặp đoạn kề nhau với độ dài `width` = 1, 2, 4, 8... Chú ý đoạn cuối có thể ngắn hơn (dùng `min`).
Lời giải: `MSORT2.cpp`, `MSORT2.py`.

## Bài 3 – INVER (vừa) – đếm cặp nghịch thế
Một cặp vị trí (i, j) với i < j mà A[i] > A[j] gọi là một nghịch thế. Đếm số nghịch thế của dãy.

| INVER.INP | INVER.OUT |
|---|---|
| 5<br>2 4 1 3 5 | 3 |
| 4<br>4 3 2 1 | 6 |

Gợi ý: khi trộn, nếu lấy `R[j]` trước `L[i]` thì `R[j]` nhỏ hơn tất cả các phần tử còn lại của `L`, cộng `len(L) - i` vào đáp án. Kết quả có thể tới khoảng 5·10^9, dùng `long long`.
Lời giải: `INVER.cpp`, `INVER.py`.

## Bài 4 – XEPHANG (vừa)
Có N học sinh, mỗi người có điểm. In điểm theo thứ tự GIẢM dần. Nếu bằng điểm thì giữ nguyên thứ tự xuất hiện trong dãy gốc, mỗi dòng in `điểm vị_trí`.

| XEPHANG.INP | XEPHANG.OUT |
|---|---|
| 5<br>7 9 7 10 9 | 10 4<br>9 2<br>9 5<br>7 1<br>7 3 |

Gợi ý: sửa điều kiện so sánh trong `merge` thành `L[i] >= R[j]`. Vẫn phải giữ tính ổn định.

## Bài 5 – DEM_KHAC (vừa)
Đếm xem dãy có bao nhiêu giá trị khác nhau. Gợi ý: sắp xếp bằng Merge Sort rồi đếm số lần `a[i] != a[i-1]`.

| DEM_KHAC.INP | DEM_KHAC.OUT |
|---|---|
| 8<br>5 2 4 7 1 3 2 6 | 7 |

## Bài 6 – KTHUOC (vừa)
Cho dãy A gồm N số và số K. In K số nhỏ nhất theo thứ tự tăng dần.

| KTHUOC.INP | KTHUOC.OUT |
|---|---|
| 6 3<br>8 1 6 3 9 2 | 1 2 3 |

Gợi ý: sắp xếp rồi in K số đầu. Thử nghĩ cách nào nhanh hơn khi K rất nhỏ (heap).

## Bài 7 – TRONK (khó) – trộn K dãy
Cho K dãy tăng dần, tổng số phần tử không quá 10^5. In dãy tăng dần gồm tất cả phần tử.

| TRONK.INP | TRONK.OUT |
|---|---|
| 3<br>3 1 4 7<br>2 2 5<br>3 3 6 9 | 1 2 3 4 5 6 7 9 |

Dòng đầu là K, mỗi dòng sau gồm độ dài rồi các phần tử. Gợi ý: trộn từng cặp dãy theo kiểu chia để trị (trộn K dãy trong O(N log K)), hoặc dùng priority_queue.

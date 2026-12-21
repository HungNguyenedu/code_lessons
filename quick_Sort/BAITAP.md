# Bài tập về nhà

## Bài 1 – K-th (`KTH`)
Đọc từ `KTH.INP`: dòng 1 là hai số n và k (1 ≤ k ≤ n ≤ 10^5), dòng 2 là n số nguyên (|a| ≤ 10^9). Ghi ra `KTH.OUT` phần tử nhỏ thứ k của dãy (đếm từ 1, số trùng vẫn đếm riêng).
Gợi ý: dùng Quick Select, biến thể của Quick Sort chỉ đi vào MỘT vùng chứa vị trí k. (Lời giải: `KTH.cpp`, `KTH.py`.)

| KTH.INP | KTH.OUT |
|---|---|
| 8 3 | 2 |
| 5 2 4 7 1 3 2 6 | |

## Bài 2 – Sắp xếp ba loại (`SORT3`)
Đọc từ `SORT3.INP`: dòng 1 là n (1 ≤ n ≤ 10^5), dòng 2 là n số, mỗi số chỉ là 0, 1 hoặc 2. Ghi ra `SORT3.OUT` dãy sắp tăng dần trên một dòng, chỉ dùng MỘT lượt duyệt.
Gợi ý: chính là chia ba vùng bạn vừa học, với chốt là số 1. (Lời giải: `SORT3.cpp`, `SORT3.py`.)

| SORT3.INP | SORT3.OUT |
|---|---|
| 9 | 0 0 0 1 1 1 2 2 2 |
| 2 0 1 1 0 2 2 0 1 | |

Thử thêm: n = 1; toàn số bằng nhau; chỉ có hai loại giá trị.

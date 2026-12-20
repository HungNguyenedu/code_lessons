# Bài tập về nhà

## Bài 1 – Đổi chốt (`DOICHOT`)
Đọc từ `DOICHOT.INP`: dòng 1 là n (1 ≤ n ≤ 10^5), dòng 2 là n số nguyên (|a| ≤ 10^9). Lần này chốt là phần tử ĐẦU TIÊN. Phân hoạch quanh chốt rồi ghi ra `DOICHOT.OUT`: dòng 1 là vị trí của chốt (đếm từ 1), dòng 2 là dãy sau khi phân hoạch.
Gợi ý: đổi chỗ phần tử đầu với phần tử cuối, rồi chạy đúng thuật toán trong video. (Lời giải: `DOICHOT.cpp`, `DOICHOT.py`.)

| DOICHOT.INP | DOICHOT.OUT |
|---|---|
| 7 | 4 |
| 5 8 1 9 2 7 3 | 3 1 2 5 8 7 9 |

## Bài 2 – Ba vùng (`BAVUNG`)
Đọc từ `BAVUNG.INP`: dòng 1 là n (1 ≤ n ≤ 10^5), dòng 2 là n số nguyên (|a| ≤ 10^9). Chốt là phần tử đầu tiên. Chia dãy thành ba vùng liên tiếp: nhỏ hơn chốt, bằng chốt, lớn hơn chốt; trong mỗi vùng giữ nguyên thứ tự xuất hiện ban đầu. Ghi ra `BAVUNG.OUT`: dòng 1 là số phần tử của ba vùng, dòng 2 là dãy sau khi chia.
Gợi ý: đây là cờ ba màu Hà Lan. Cách dễ nhất là một lượt duyệt, mỗi số bỏ vào đúng vùng của nó. (Lời giải: `BAVUNG.cpp`, `BAVUNG.py`.)

| BAVUNG.INP | BAVUNG.OUT |
|---|---|
| 8 | 2 3 3 |
| 4 7 4 1 9 4 2 8 | 1 2 4 4 4 7 9 8 |

Thử thêm: n = 1; toàn số bằng nhau (vùng nhỏ và lớn rỗng).

# Bài tập luyện thêm – Năm nhuận và số ngày của tháng

Mỗi bài đọc từ file `TEN.INP` và ghi ra file `TEN.OUT` (nếu không có file `.INP` thì dùng bàn phím và màn hình, như trong video).
Khung đọc file dùng chung: `if (fopen("TEN.INP", "r")) { freopen("TEN.INP", "r", stdin); freopen("TEN.OUT", "w", stdout); }`
Mọi năm N trong khoảng từ 1 đến 10^9. Ngày, tháng, năm trong dữ liệu vào đều hợp lệ, trừ Bài 4.

Cách luyện: tự vẽ lưới cho bài trước, rồi mới viết code. Chạy thử đủ các ví dụ, và thử thêm năm 1900, 2000, 2100.

## Bài 1 – DEMNHUAN (dễ)
Cho hai số nguyên A và B (1 ≤ A ≤ B ≤ 10^9). Đếm có bao nhiêu năm nhuận trong đoạn từ A đến B (tính cả A và B).

| DEMNHUAN.INP | DEMNHUAN.OUT |
|---|---|
| 1900 2000 | 25 |
| 2024 2024 | 1 |

Gợi ý: số năm nhuận từ 1 đến X là X/4 - X/100 + X/400 (chia lấy phần nguyên). Lấy hiệu hai mốc.

## Bài 2 – NAMNHUANGAN (dễ)
Cho một số nguyên N. In ra năm nhuận nhỏ nhất mà lớn hơn hoặc bằng N.

| NAMNHUANGAN.INP | NAMNHUANGAN.OUT |
|---|---|
| 1897 | 1904 |
| 2024 | 2024 |
| 1900 | 1904 |

Gợi ý: tăng N lên từng năm cho đến khi gặp năm nhuận. Sẽ chỉ lặp tối đa vài lần.

## Bài 3 – STTNGAY (vừa)
Cho ba số nguyên D, M, Y là một ngày hợp lệ. In ra ngày đó là ngày thứ mấy trong năm (ngày 1 tháng 1 là ngày thứ 1).

| STTNGAY.INP | STTNGAY.OUT |
|---|---|
| 1 3 2024 | 61 |
| 1 3 2023 | 60 |
| 31 12 2023 | 365 |

Gợi ý: cộng số ngày của các tháng đứng trước, rồi cộng D. Tháng 2 phụ thuộc năm nhuận (dùng lại Bài 2 của video).

## Bài 4 – NGAYHOPLE (vừa)
Cho ba số nguyên D, M, Y. Kiểm tra xem đó có phải một ngày hợp lệ không. In YES nếu hợp lệ, ngược lại in NO.
Ở bài này M có thể ngoài khoảng từ 1 đến 12 và D có thể bằng 0 hoặc quá lớn.

| NGAYHOPLE.INP | NGAYHOPLE.OUT |
|---|---|
| 29 2 2024 | YES |
| 29 2 2023 | NO |
| 31 4 2023 | NO |
| 15 13 2023 | NO |

Gợi ý: kiểm tra M trước. Sau đó tính số ngày của tháng M và so sánh D với số đó.

## Bài 5 – NGAYMAI (khá, bài tập về nhà trong video)
Cho một ngày hợp lệ D, M, Y. In ra ngày kế tiếp theo dạng D M Y.

| NGAYMAI.INP | NGAYMAI.OUT |
|---|---|
| 28 2 2024 | 29 2 2024 |
| 28 2 2023 | 1 3 2023 |
| 31 12 2023 | 1 1 2024 |

Gợi ý: tăng D lên 1. Nếu D vượt số ngày của tháng thì đặt D = 1 và tăng M. Nếu M vượt 12 thì đặt M = 1 và tăng Y.

## Bài 6 – NGAYHOMQUA (khá)
Cho một ngày hợp lệ D, M, Y. In ra ngày liền trước đó theo dạng D M Y.

| NGAYHOMQUA.INP | NGAYHOMQUA.OUT |
|---|---|
| 1 3 2024 | 29 2 2024 |
| 1 1 2024 | 31 12 2023 |
| 15 6 2023 | 14 6 2023 |

Gợi ý: nếu D lớn hơn 1 thì giảm D. Nếu không, lùi sang tháng trước và đặt D bằng số ngày của tháng đó (chú ý tháng 1 lùi về tháng 12 của năm trước).

## Nộp bài và chia sẻ
Viết lời giải C++ hoặc Python, dán vào phần bình luận dưới video để mọi người cùng xem. Lời giải mẫu của Bài 1 và Bài 2 trong video nằm ở `NAMNHUAN.cpp`, `NAMNHUAN.py`, `SONGAY.cpp`, `SONGAY.py`.

# Bài tập về nhà

## Bài 1 – Tổng bình phương (`TONGPHANTRU`)
Đọc số nguyên n, 1 ≤ n ≤ 10^6, từ `TONGPHANTRU.INP`. Tính S = 1² + 2² + ... + n² và ghi ra `TONGPHANTRU.OUT`.
Gợi ý: phép cộng nên S bắt đầu từ 0; dùng `long long` (với n = 10^6, S ≈ 3,3 × 10^17). (Lời giải: `TONGPHANTRU.cpp`, `TONGPHANTRU.py`.)

| TONGPHANTRU.INP | TONGPHANTRU.OUT |
|---|---|
| 5 | 55 |

## Bài 2 – Đếm số ước (`UOCSO`)
Đọc số nguyên n, 1 ≤ n ≤ 10^12, từ `UOCSO.INP`. Đếm số ước dương của n và ghi ra `UOCSO.OUT`. Yêu cầu độ phức tạp O(căn n).
Gợi ý: lặp i từ 1 khi i × i ≤ n; nếu n chia hết cho i thì cộng 1 cho ước i, và cộng thêm 1 cho ước n / i nếu hai ước khác nhau (tránh đếm đôi khi n là số chính phương). (Lời giải: `UOCSO.cpp`, `UOCSO.py`.)

| UOCSO.INP | UOCSO.OUT |
|---|---|
| 36 | 9 |

Thử thêm: n = 1 → 1; n = 999999999989 (số nguyên tố) → 2; n = 963761198400 → 6720.

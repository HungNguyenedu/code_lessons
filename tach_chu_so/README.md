# Tách chữ số bằng vòng lặp – code của video

Code C++17 và Python 3. Mỗi chương trình đọc `X.INP` và ghi `X.OUT` (có sẵn file `.INP` mẫu để chạy ngay).

| Chương trình | Nội dung | Vào | Ra |
|---|---|---|---|
| `chuso` | Bài trong video: số chữ số, tổng, tích | `4075` | `4`, `16`, `0` |
| `demchan` | Bài tập 1: đếm chữ số chẵn | `2405` | `3` |
| `chusomax` | Bài tập 2: chữ số lớn nhất | `4075` | `7` |

## Chạy thử
- C++: `g++ -std=c++17 -O2 chuso.cpp -o chuso && ./chuso` rồi mở `CHUSO.OUT`
- Python: `python3 chuso.py` rồi mở `CHUSO.OUT`

## Ba ý cốt lõi
1. `n mod 10` lấy chữ số cuối, `n div 10` bỏ chữ số cuối (C++: `%` và `/`; Python: `%` và `//`).
2. Biến tổng bắt đầu bằng 0, biến tích bắt đầu bằng 1.
3. n tới 18 chữ số: dùng `long long`.

Độ phức tạp: thời gian O(số chữ số), nhiều nhất 18 vòng; bộ nhớ O(1).

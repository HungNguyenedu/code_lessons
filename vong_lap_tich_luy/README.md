# Một khuôn vòng lặp giải 15 bài – code của video

Code C++17 và Python 3. Mỗi chương trình đọc `X.INP` và ghi `X.OUT` (có sẵn file `.INP` mẫu để chạy ngay).

| Chương trình | Nội dung | Ví dụ |
|---|---|---|
| `TICHLUY` | Code trong video: tính n! (giai thừa), 1 ≤ n ≤ 20 | INP `4` → OUT `24` |
| `TONGPHANTRU` | Bài tập 1: tổng bình phương | INP `5` → OUT `55` |
| `UOCSO` | Bài tập 2: đếm số ước, O(căn n) | INP `36` → OUT `9` |

## Chạy thử
- C++: `g++ -std=c++17 -O2 TICHLUY.cpp -o TICHLUY && ./TICHLUY` rồi mở `TICHLUY.OUT`
- Python: `python3 TICHLUY.py` rồi mở `TICHLUY.OUT`

## Khuôn vòng lặp tích lũy (3 bước)
1. Gán giá trị đầu: phép cộng bắt đầu từ `0`, phép nhân bắt đầu từ `1` (nhầm là kết quả mãi bằng 0).
2. Lặp `i` từ 1 đến n.
3. Dồn kết quả vào một biến: `S += f(i)` hoặc `P *= i`.

## Ba ý cốt lõi
1. Khởi tạo đúng: cộng bắt đầu từ 0, nhân bắt đầu từ 1.
2. Giai thừa phải dùng `long long`: 20! = 2432902008176640000 làm `int` bị tràn thành số âm.
3. Đếm ước chỉ cần lặp tới căn n: mỗi ước i đi kèm ước n / i. Với n = 10^12 chỉ lặp 10^6 lần thay vì 10^12.

Độ phức tạp: giai thừa và tổng O(n); đếm ước O(căn n). Bộ nhớ O(1).

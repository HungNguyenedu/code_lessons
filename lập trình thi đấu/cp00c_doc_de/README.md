# Đọc đề như thám tử, khuất phục máy chấm – code của video

Code C++17 và Python 3. Mỗi chương trình đọc `X.INP` và ghi `X.OUT` (có sẵn file `.INP` mẫu để chạy ngay).

| Chương trình | Nội dung | Ví dụ |
|---|---|---|
| `tichmax` | Bài trong video: tích lớn nhất của hai phần tử | `TICHMAX.OUT` = `20` |
| `tichmax_trau` | Cách chậm nhưng chắc đúng (thử mọi cặp), ghi `ANS.OUT` | `20` |
| `checker` | So `TEST.OUT` với `ANS.OUT` theo từng ký tự | `OK` |
| `capso` | Bài tập 1: đếm cặp có tổng bằng K | `CAPSO.OUT` = `2` |
| `doandai` | Bài tập 2: đoạn liên tiếp toàn số dương dài nhất | `DOANDAI.OUT` = `3` |

## Chạy thử
- C++: `g++ -std=c++17 -O2 tichmax.cpp -o tichmax && ./tichmax` rồi mở `TICHMAX.OUT`
- Python: `python3 tichmax.py` rồi mở `TICHMAX.OUT`

## So hai kết quả (trên Linux)
```
g++ -std=c++17 -O2 tichmax_trau.cpp -o trau
g++ -std=c++17 -O2 checker.cpp -o checker
./tichmax && cp TICHMAX.OUT TEST.OUT && ./trau && ./checker
```

## Ba ý cốt lõi
1. Đọc đề theo 5 bước: tên file và yêu cầu, độ phức tạp, kiểu số, trường hợp biên, điểm từng phần.
2. Âm nhân âm ra dương; tích hai số tới 10^18 phải dùng `long long`.
3. In đúng định dạng, không thừa chữ, đúng tên file (phân biệt chữ hoa, chữ thường).

Độ phức tạp: tichmax O(n log n); capso O(n²) bằng C++ (bản Python dùng từ điển, O(n)); doandai O(n).

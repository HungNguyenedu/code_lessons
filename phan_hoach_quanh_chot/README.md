# Phân hoạch quanh chốt (Lomuto) – code của video

Code C++17 và Python 3. Mỗi chương trình đọc `X.INP` và ghi `X.OUT` (có sẵn file `.INP` mẫu để chạy ngay).

| Chương trình | Nội dung | Ví dụ |
|---|---|---|
| `PHANHOACH` | Code trong video: chốt = phần tử cuối, phân hoạch Lomuto O(n) | INP `7` / `3 8 1 9 2 7 5` → OUT `4` / `3 1 2 5 8 7 9` |
| `DOICHOT` | Bài tập 1: chốt là phần tử ĐẦU | INP `7` / `5 8 1 9 2 7 3` → OUT `4` / `3 1 2 5 8 7 9` |
| `BAVUNG` | Bài tập 2: ba vùng nhỏ hơn / bằng / lớn hơn chốt | INP `8` / `4 7 4 1 9 4 2 8` → OUT `2 3 3` / `1 2 4 4 4 7 9 8` |

## Chạy thử
- C++: `g++ -std=c++17 -O2 PHANHOACH.cpp -o PHANHOACH && ./PHANHOACH` rồi mở `PHANHOACH.OUT`
- Python: `python3 PHANHOACH.py` rồi mở `PHANHOACH.OUT`

## Ba ý cốt lõi
1. `i` giữ biên vùng "nhỏ hơn hoặc bằng chốt", `j` là thợ dò đường duyệt từ trái sang phải. Gặp `a[j] <= pivot` thì `i++` rồi đổi `a[i]` với `a[j]`.
2. Cuối cùng đổi chốt với `a[i + 1]`. Chốt nằm đúng chỗ của nó; vị trí đếm từ 1 là `i + 2`.
3. Chỉ một lượt, O(n) thời gian, O(1) bộ nhớ phụ. Dùng `<` thay `<=` thì số bằng chốt bị đẩy sang vùng phải.

## Bẫy hay mất điểm
- Quên đổi chốt về `a[i + 1]` ở cuối.
- Quên `+ 2` khi đổi từ chỉ số 0 sang vị trí đếm từ 1.
- Chốt nhỏ nhất (vị trí 1), chốt lớn nhất (vị trí n), n = 1, toàn số bằng nhau (chốt về vị trí n).

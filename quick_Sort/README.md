# Quick Sort: chốt ngẫu nhiên và chia ba vùng – code của video

Code C++17 và Python 3. Mỗi chương trình đọc `X.INP` và ghi `X.OUT` (có sẵn file `.INP` mẫu để chạy ngay).

| Chương trình | Nội dung | Ví dụ |
|---|---|---|
| `QSORT` | Code cuối của video: Quick Sort chốt ngẫu nhiên + chia ba vùng, O(n log n) kỳ vọng | INP `8` / `5 2 4 7 1 3 2 6` → OUT `1 2 2 3 4 5 6 7` |
| `LOMUTO` (chỉ C++) | Bản Lomuto dùng để học phân hoạch; chậm O(n²) khi rất nhiều số bằng nhau | cùng INP `QSORT.INP`, ghi `LOMUTO.OUT` |
| `KTH` | Bài tập 1: phần tử nhỏ thứ k (Quick Select) | INP `8 3` / `5 2 4 7 1 3 2 6` → OUT `2` |
| `SORT3` | Bài tập 2: dãy chỉ gồm 0, 1, 2 (cờ ba màu) | INP `9` / `2 0 1 1 0 2 2 0 1` → OUT `0 0 0 1 1 1 2 2 2` |

## Chạy thử
- C++: `g++ -std=c++17 -O2 QSORT.cpp -o QSORT && ./QSORT` rồi mở `QSORT.OUT`
- Python: `python3 QSORT.py` rồi mở `QSORT.OUT`

## Ba ý cốt lõi
1. Luôn nhớ điều kiện dừng `l >= r`.
2. Chốt ngẫu nhiên và chia ba vùng (`lt`, `i`, `gt`) để dãy nhiều số bằng nhau không biến thành O(n²). Gặp số lớn hơn chốt thì `i` đứng yên vì số mới đổi tới chưa được xét.
3. Quick Sort sắp xếp tại chỗ, bộ nhớ phụ chỉ là ngăn xếp đệ quy O(log n) kỳ vọng, nhẹ hơn Merge Sort O(n).

## Đã kiểm tra
So với `sorted()` trên: n = 1, dãy đã sắp, dãy ngược, 10^5 số bằng nhau, 10^5 số ngẫu nhiên, 10^5 số trong khoảng 0..3 (C++ dưới 0,1 s, Python dưới 1 s); KTH và SORT3 so với cách sắp xếp thường trên 200 dãy ngẫu nhiên nhỏ và một dãy 10^5 số.

## Bẫy hay mất điểm
- Quên `l >= r` hoặc viết `quickSort(a, l, p)` làm đệ quy vô hạn.
- Chốt cố định ở cuối + dãy đã sắp, hoặc Lomuto với toàn số bằng nhau: O(n²).
- Với KTH: k tính từ 1 nhưng chỉ số mảng từ 0.

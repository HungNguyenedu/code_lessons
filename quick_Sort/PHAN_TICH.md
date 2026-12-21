# Phân tích đề (viết trước khi code)

## QSORT – sắp xếp tăng dần (code trong video)
Xem `../00_phan_tich.md`. Tóm tắt: n ≤ 10^5, |a| ≤ 10^9 (int), cần O(n log n). Chốt cuối cố định gặp dãy đã sắp thì O(n²) và đệ quy sâu 10^5. Lomuto với `<=` gặp 10^5 số bằng nhau cũng O(n²). Chọn: chốt ngẫu nhiên + chia ba vùng.

## KTH – phần tử nhỏ thứ k
1. Vào `KTH.INP`: dòng 1 là n và k (1 ≤ k ≤ n ≤ 10^5), dòng 2 là n số nguyên |a| ≤ 10^9. Ra `KTH.OUT`: phần tử nhỏ thứ k (đếm từ 1) nếu dãy đã sắp tăng.
2. int đủ; cần O(n) trung bình, sắp xếp cả dãy O(n log n) vẫn đạt nhưng bài muốn Quick Select.
3. Mẫu: `8 3` / `5 2 4 7 1 3 2 6` → dãy sắp 1 2 2 3 4 5 6 7, số thứ 3 là `2` (số trùng vẫn đếm riêng). Biên: n = 1; k = 1; k = n; toàn số bằng nhau.
4. Ngây thơ: sắp xếp cả dãy rồi lấy a[k-1], thừa việc sắp những phần không cần.
5. Ý tưởng: chia ba vùng quanh chốt ngẫu nhiên, vị trí k - 1 rơi vào vùng nào thì chỉ đi tiếp vùng đó (vùng giữa thì trả về chốt). Mỗi lượt bỏ cả một phần nên O(n) trung bình, bộ nhớ O(1).
6. Bẫy: k tính từ 1 nhưng chỉ số mảng từ 0; dùng chia ba vùng để dãy toàn số bằng nhau không bị O(n²).

## SORT3 – dãy chỉ gồm 0, 1, 2
1. Vào `SORT3.INP`: dòng 1 là n (1 ≤ n ≤ 10^5), dòng 2 là n số, mỗi số chỉ là 0, 1 hoặc 2. Ra `SORT3.OUT`: dãy sắp tăng dần trên một dòng.
2. int; cần O(n).
3. Mẫu: `9` / `2 0 1 1 0 2 2 0 1` → `0 0 0 1 1 1 2 2 2`. Biên: n = 1; chỉ một loại giá trị; thiếu một loại.
4. Ngây thơ: sắp xếp thường O(n log n), hoặc đếm rồi viết lại (cũng được, nhưng bài muốn học chia ba vùng).
5. Ý tưởng: chính là chia ba vùng với chốt = 1, một lượt duyệt: nhỏ hơn 1 ném về trái, lớn hơn 1 ném về phải, bằng 1 thì đi tiếp. O(n), O(1).
6. Bẫy: khi ném về phải (`gt--`) KHÔNG tăng `i` vì số mới đổi tới chưa được xét; vòng lặp chạy khi `i <= gt`.

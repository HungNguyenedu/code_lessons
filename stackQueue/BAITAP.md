# Bài tập – Stack, Queue, Deque

Mỗi bài đọc từ file `TEN.INP` và ghi ra file `TEN.OUT` (nếu không có file `.INP` thì dùng bàn phím và màn hình).
Khung đọc file dùng chung: `if (fopen("TEN.INP", "r")) { freopen("TEN.INP", "r", stdin); freopen("TEN.OUT", "w", stdout); }`
Mục tiêu chung: mỗi thao tác O(1) (hoặc O(1) trung bình), cả bài O(N). Luôn kiểm tra `empty()` trước khi `top()`, `front()`, `pop()`.

## Bài 1 – POSTFIX (dễ) – bài về nhà trong video
Tính giá trị biểu thức hậu tố. Biểu thức gồm các số nguyên và các toán tử `+ - * /` cách nhau bởi dấu cách, trên một dòng.
Phép chia là chia nguyên, làm tròn về 0. Biểu thức luôn hợp lệ, không chia cho 0, mọi kết quả trung gian nằm trong khoảng ±10^18.

| POSTFIX.INP | POSTFIX.OUT |
|---|---|
| 2 3 + 4 * | 20 |
| 5 1 2 + 4 * + 3 - | 14 |
| 7 2 / | 3 |
| -7 2 / | -3 |

Gợi ý: gặp số thì push; gặp toán tử thì pop hai lần (số pop trước là vế phải), tính rồi push kết quả. Cuối cùng đỉnh Stack là đáp án.
Lời giải: `POSTFIX.cpp`, `POSTFIX.py`.

## Bài 2 – BANK (vừa) – bài về nhà trong video
Ngân hàng có một hàng khách. Có N lệnh, mỗi lệnh là một trong ba dạng:
- `ARRIVE x`: khách thường mã x đứng vào cuối hàng.
- `VIP x`: khách ưu tiên mã x chen lên đầu hàng.
- `SERVE`: phục vụ người đứng đầu hàng và in mã của người đó; nếu hàng trống in `EMPTY`.

Ràng buộc: 1 ≤ N ≤ 10^5, 1 ≤ x ≤ 10^9.

| BANK.INP | BANK.OUT |
|---|---|
| 6<br>ARRIVE 1<br>ARRIVE 2<br>VIP 9<br>SERVE<br>SERVE<br>SERVE | 9<br>1<br>2 |
| 3<br>SERVE<br>VIP 5<br>SERVE | EMPTY<br>5 |

Gợi ý: dùng `deque`; `ARRIVE` là `push_back`, `VIP` là `push_front`, `SERVE` là `front` rồi `pop_front`.
Lời giải: `BANK.cpp`, `BANK.py`.

## Bài 3 – NEXTGE (vừa) – luyện thêm
Cho dãy N số nguyên. Với mỗi phần tử, in số đầu tiên lớn hơn nó nằm bên phải; nếu không có thì in -1.
Ràng buộc: 1 ≤ N ≤ 10^5, mỗi số trong khoảng ±10^9.

| NEXTGE.INP | NEXTGE.OUT |
|---|---|
| 5<br>2 1 5 3 4 | 5 5 -1 4 -1 |

Gợi ý: Stack lưu chỉ số các phần tử đang chờ. Gặp số lớn hơn đỉnh thì trả lời cho đỉnh rồi pop; làm tới khi không còn đỉnh nhỏ hơn.
Lời giải: `NEXTGE.cpp`, `NEXTGE.py`.

## Bài 4 – JOSEPH (vừa) – luyện thêm
N người đánh số từ 1 đến N đứng thành hàng theo thứ tự đó. Đếm từ người đầu hàng: người thứ K bị loại, những người đã đếm trước đó xếp xuống cuối hàng theo đúng thứ tự, rồi đếm lại từ đầu. In thứ tự bị loại.
Ràng buộc: 1 ≤ K ≤ N ≤ 10^5.

| JOSEPH.INP | JOSEPH.OUT |
|---|---|
| 7 3 | 3 6 2 7 5 1 4 |

Gợi ý: Queue; mỗi lượt chuyển K-1 người từ đầu xuống cuối, rồi pop người thứ K. Tổng số thao tác là N × K, nên thử nghĩ cách rút gọn khi K lớn (ví dụ dùng `rotate`).
Lời giải: `JOSEPH.cpp`, `JOSEPH.py`.

## Bài 5 – WINMAX (khó) – thử thách
Cho dãy N số và số K. In giá trị lớn nhất của mỗi cửa sổ gồm K phần tử liên tiếp, từ trái sang phải.
Ràng buộc: 1 ≤ K ≤ N ≤ 10^5, mỗi số trong khoảng ±10^9. Cách duyệt lại mọi cửa sổ là O(N × K) sẽ bị TLE.

| WINMAX.INP | WINMAX.OUT |
|---|---|
| 8 3<br>1 3 -1 -3 5 3 6 7 | 3 3 5 5 6 7 |

Gợi ý: Deque lưu chỉ số, giữ giá trị giảm dần từ đầu tới cuối. Số mới vào thì đẩy khỏi cuối mọi phần tử nhỏ hơn hoặc bằng nó; phần tử ở đầu nếu đã ra ngoài cửa sổ thì bỏ. Đầu Deque luôn là max.
Lời giải: `WINMAX.cpp`, `WINMAX.py`.

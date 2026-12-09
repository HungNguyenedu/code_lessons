# Stack, Queue, Deque – hiểu bản chất qua hình ảnh

Code C++ và Python cho video cùng tên. Mỗi chương trình đọc `X.INP` và ghi `X.OUT` nếu thấy file `X.INP`;
nếu không thấy thì dùng bàn phím và màn hình.

## Bài 1 – Kiểm tra chuỗi ngoặc (`BRACKET`)
Cho một chuỗi chỉ gồm `()`, `[]`, `{}`. In `YES` nếu các dấu ngoặc đóng mở đúng thứ tự, ngược lại in `NO`.
Ràng buộc: độ dài không quá 10^5.

| BRACKET.INP | BRACKET.OUT |
|---|---|
| {[()]} | YES |
| {[(])} | NO |
| (() | NO |

## Bài 2 – Mô phỏng hàng đợi tiến trình (`QUEUE`)
Dòng đầu là N. N dòng sau là `PUSH x` (thêm tiến trình x) hoặc `POP` (xử lý tiến trình đứng đầu, in mã của nó; nếu hàng trống in `EMPTY`). Ràng buộc: N ≤ 10^5.

| QUEUE.INP | QUEUE.OUT |
|---|---|
| 5<br>PUSH 10<br>PUSH 20<br>POP<br>PUSH 30<br>POP | 10<br>20 |

## Ba ý cốt lõi
1. Stack là LIFO (vào sau ra trước): hợp với bài toán ngoặc, khử đệ quy.
2. Queue là FIFO (vào trước ra trước): hợp với mô phỏng hàng đợi, BFS.
3. Luôn kiểm tra `!empty()` trước khi `top()`, `front()`, `pop()`; quên là chương trình văng lỗi.

Độ phức tạp: mỗi thao tác O(1), cả hai bài O(N). Deque của C++ là các khối cố định nối bằng một mảng con trỏ, nên thêm hoặc xóa ở cả hai đầu đều O(1).
Bẫy: chỉ đếm số ngoặc mở và đóng thì chuỗi `([)]` bị coi là đúng; phải dùng Stack. Python dùng `deque`, không dùng `list.pop(0)` vì O(N).

## Các file
| File | Nội dung |
|---|---|
| `BRACKET.cpp`, `BRACKET.py` | Bài 1 trong video |
| `QUEUE.cpp`, `QUEUE.py` | Bài 2 trong video |
| `POSTFIX.*`, `BANK.*` | Lời giải hai bài về nhà |
| `NEXTGE.*`, `JOSEPH.*`, `WINMAX.*` | Ba bài luyện thêm |
| `BAITAP.md` | Đề năm bài tập kèm ví dụ |
| `*.INP`, `*.OUT` | Dữ liệu mẫu |

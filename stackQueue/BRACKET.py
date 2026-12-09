import os

pair = {')': '(', ']': '[', '}': '{'}
if os.path.exists("BRACKET.INP"):
    s = open("BRACKET.INP").read().strip()
else:
    s = input().strip()

stack = []
ok = True
for ch in s:
    if ch in '([{':
        stack.append(ch)
    elif not stack or stack.pop() != pair[ch]:
        ok = False
        break
ok = ok and not stack

res = "YES" if ok else "NO"
if os.path.exists("BRACKET.INP"):
    open("BRACKET.OUT", "w").write(res + "\n")
else:
    print(res)

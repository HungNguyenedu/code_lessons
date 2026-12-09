import os, sys

if os.path.exists("POSTFIX.INP"):
    sys.stdin = open("POSTFIX.INP")
    sys.stdout = open("POSTFIX.OUT", "w")

st = []
for tok in sys.stdin.read().split():
    if tok in "+-*/" and len(tok) == 1:
        b = st.pop()
        a = st.pop()
        if tok == '+': st.append(a + b)
        elif tok == '-': st.append(a - b)
        elif tok == '*': st.append(a * b)
        else:
            q = abs(a) // abs(b)          # chia nguyên, làm tròn về 0
            st.append(q if (a < 0) == (b < 0) else -q)
    else:
        st.append(int(tok))
print(st[-1])

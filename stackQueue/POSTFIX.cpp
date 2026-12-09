#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("POSTFIX.INP", "r")) {
        freopen("POSTFIX.INP", "r", stdin);
        freopen("POSTFIX.OUT", "w", stdout);
    }
    string tok;
    stack<long long> st;
    while (cin >> tok) {
        if (tok == "+" || tok == "-" || tok == "*" || tok == "/") {
            long long b = st.top(); st.pop();
            long long a = st.top(); st.pop();
            if (tok == "+") st.push(a + b);
            else if (tok == "-") st.push(a - b);
            else if (tok == "*") st.push(a * b);
            else st.push(a / b);          // chia nguyên, làm tròn về 0
        } else
            st.push(stoll(tok));
    }
    cout << st.top() << "\n";
    return 0;
}

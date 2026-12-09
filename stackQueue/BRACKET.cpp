#include <bits/stdc++.h>
using namespace std;

bool isMatch(char o, char c) {
    return (o == '(' && c == ')') || (o == '[' && c == ']') || (o == '{' && c == '}');
}

bool valid(const string& s) {
    stack<char> st;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{')
            st.push(c);
        else {
            if (st.empty() || !isMatch(st.top(), c))
                return false;
            st.pop();
        }
    }
    return st.empty();
}

int main() {
    if (fopen("BRACKET.INP", "r")) {
        freopen("BRACKET.INP", "r", stdin);
        freopen("BRACKET.OUT", "w", stdout);
    }
    string s;
    cin >> s;
    cout << (valid(s) ? "YES" : "NO") << "\n";
    return 0;
}

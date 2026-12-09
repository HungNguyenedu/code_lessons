#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("BANK.INP", "r")) {
        freopen("BANK.INP", "r", stdin);
        freopen("BANK.OUT", "w", stdout);
    }
    int n;
    cin >> n;
    deque<int> dq;
    string cmd;
    int x;
    while (n--) {
        cin >> cmd;
        if (cmd == "ARRIVE") {
            cin >> x;
            dq.push_back(x);
        } else if (cmd == "VIP") {
            cin >> x;
            dq.push_front(x);
        } else if (dq.empty())
            cout << "EMPTY\n";
        else {
            cout << dq.front() << "\n";
            dq.pop_front();
        }
    }
    return 0;
}

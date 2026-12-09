#include <bits/stdc++.h>
using namespace std;

int main() {
    if (fopen("QUEUE.INP", "r")) {
        freopen("QUEUE.INP", "r", stdin);
        freopen("QUEUE.OUT", "w", stdout);
    }
    int n;
    cin >> n;
    queue<int> q;
    string cmd;
    int x;
    while (n--) {
        cin >> cmd;
        if (cmd == "PUSH") {
            cin >> x;
            q.push(x);
        } else if (q.empty())
            cout << "EMPTY\n";
        else {
            cout << q.front() << "\n";
            q.pop();
        }
    }
    return 0;
}

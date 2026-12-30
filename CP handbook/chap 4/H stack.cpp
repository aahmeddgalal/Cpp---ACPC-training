#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    // stack only do operations on the top element
    stack<int> s;
    s.push(3);
    s.push(5);
    s.push(4);

    cout << s.top() << "\n"; // 4
    s.pop();
    cout << s.top() << "\n"; // 5

    return 0;
}
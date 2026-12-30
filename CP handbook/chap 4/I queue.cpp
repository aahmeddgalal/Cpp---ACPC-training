#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    // two operations too
    // adding to the end of a queue, but removing from the start
    queue<int> q;
    q.push(3);
    q.push(2);
    q.push(5);
    cout << q.front() << "\n"; // 3
    q.pop();
    cout << q.front() << "\n"; // 2

    return 0;
}
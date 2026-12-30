#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    set<int> s;
    s.insert(9);
    s.insert(7);
    s.insert(10);

    set<int>::iterator it = s.find(3); // will return s.end()

    if (it == s.end()) {
      // 3 is not found
    }

    cout << *(--s.lower_bound(11));
    cout << "\n";
    cout << *s.lower_bound(8); // greater or equal 8
    cout << "\n";
    cout << *(--s.upper_bound(11));
    cout << "\n";
    cout << *s.upper_bound(8); // Strictly greater than 8

    return 0;
}
// another way for anton and the letter ./D.cpp
// character condition
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    set<char> c;

    string s;
    getline(cin, s);

    for (char x : s) {
      if (x >= 'a' && x <= 'z') {
        c.insert(x);
      }
    }

    cout << c.size();

    return 0;
}
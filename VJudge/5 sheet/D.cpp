#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    set<char> c;

    string s;
    getline(cin, s);

    for (int i = 0; i < s.length(); i++) {
      c.insert(s[i]);
    }

    if (s.length() > 3) {
      int num = (c.size() - 4);
      cout << num;
    } else if (s.length() == 3) {
      cout << 1;
    } else {
      cout << 0;
    }
  
    
  
    return 0;
}
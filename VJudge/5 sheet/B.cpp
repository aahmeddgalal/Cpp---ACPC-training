#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string alph = "abcdefghijklmnopqrstuvwxyz";

    set<char> pan;

    int n;
    cin >> n;
    string s;
    cin >> s;


    if (n < alph.length()) {
      cout << "NO";
      return 0;
    }

    
    for (auto &x : s) {
      x = tolower(x);
    }


    for (int i = 0; i < s.length(); i++) {
      pan.insert(s[i]);
    }

    if (pan.size() == alph.length()) {
      cout << "YES";
    } else {
      cout << "NO";
    }


    return 0;
}
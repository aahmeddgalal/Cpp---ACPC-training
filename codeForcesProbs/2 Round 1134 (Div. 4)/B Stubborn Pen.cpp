#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
      int n; string s;
      cin >> n;
      cin >> s;

      char c1 = 'R';

      int m = 0;

      if (s[0] != c1) {
        m++;
      }

      for (int j = 1; j < n; j++) {
        if (s[j] != s[j - 1]) {
          continue;
        } else {
          m++;
        }
        
      }
      cout << m << "\n";
    }

    return 0;
}
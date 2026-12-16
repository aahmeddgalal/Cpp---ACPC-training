#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long a, b, c;
    cin >> a >> b >> c;
    if (c % 2 != 0) {
      if(a > b) {
        cout << ">";
      } else if (a < b) {
        cout << "<";
      } else {
        cout << "=";
      }
    } else {
      if(llabs(a) > llabs(b)) {
        cout << ">";
      } else if (llabs(a) < llabs(b)) {
        cout << "<";
      } else {
        cout << "=";
      }
    }

      return 0;
}
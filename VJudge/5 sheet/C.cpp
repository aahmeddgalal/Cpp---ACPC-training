#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int k, r;
    cin >> k >> r;

    for (int i = 1; ; i++) {
      int last = (k * i) % 10;

      if (last == 0 || last == r) {
        cout << i; // we want the minimal number
        break;
      }
    }

    return 0;
}
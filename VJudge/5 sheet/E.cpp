#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
      int a, b;
      cin >> a >> b;
      int x = (a % b);

      cout << (x == 0 ? x : (b - x)) << "\n";

      
    }

    return 0;
}
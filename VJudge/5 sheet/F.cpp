#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int p, n;
    cin >> p >> n;
    set<int> s;

    for (int i = 0; i < n; i++) {
      int k; cin >> k;
      
      if (s.count(k % p)) {
        cout << i + 1;
        return 0;
      }
      s.insert(k % p);
    }
    cout << -1;

    

    return 0;
}
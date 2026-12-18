#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++) {
      int l;
      cin >> l;
      v.push_back(l);
    }

    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        for (int k = 0; k < n; k++) {
          if (i != j && i != k && j != k && v[i] == v[j] + v[k]){
            cout << i + 1 << " " << j + 1 << " " << k + 1;
            return 0;
          }
        }
      }
    }
    cout << -1;
  }
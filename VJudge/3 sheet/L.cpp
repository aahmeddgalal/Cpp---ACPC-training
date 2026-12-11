#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
      cin >> v[i]; 
    }
    int mx = v[0];
    int mn = v[0];
    int t = 0;
    for (int i = 1; i < n; i++) {
      if (v[i] > mx) {
        t++;
        mx = v[i];
      }

      if (v[i] < mn) {
        t++;
        mn = v[i];
      }
    }        
    
    cout << t;

    return 0;
}
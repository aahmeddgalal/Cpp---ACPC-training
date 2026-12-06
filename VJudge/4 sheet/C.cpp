#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;

  while (t--) {
    long long arr[3];
    
    for (int i = 0; i < 3; i++) {
      cin >> arr[i];
    }

    for (int i = 0; i < 3; i++) {
      long long mx = max(arr[(i + 1) % 3], arr[(i + 2) % 3]);

      cout << max(0LL, mx - arr[i] + 1) << " ";
    }
    cout << "\n";
  }
}
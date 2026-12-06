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

      cout << max(0LL, mx - arr[i] + 1) << " "; // 0LL to say that this zero is long long not an int cuz max function only compare 2 values of the same type
    }
    cout << "\n";
  }
}
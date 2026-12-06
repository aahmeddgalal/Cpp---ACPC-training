#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;
  int array[8] = {-1, 2, 4, -3, 5, 2, -5, 2};

  int best = 0;
  
  for (int a = 0; a < n; a++) {
    for (int b = a; b < n; b++) {
      int sum = 0;
      for (int k = a; k <= b; k++) {
        sum += array[k];
      }
      best = max(best, sum);
    }
  }
  cout << best << "\n";
}
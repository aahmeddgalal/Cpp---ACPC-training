#include <bits/stdc++.h>
using namespace std;

int main() {
  int arr[] = {4, 3, 2, 4, 1, 2, 3};
  int ans = 0;

  for (int x : arr) {
    ans ^= x;
  } // means 4 ^ 3 ^ 2 ^ 4 ^ 1 ^ 2 ^ 3 = (4 ^ 4) ^ (3 ^ 3) ^ (2 ^ 2) ^ 1 = 0 ^ 1 == 1
  cout << ans;
}
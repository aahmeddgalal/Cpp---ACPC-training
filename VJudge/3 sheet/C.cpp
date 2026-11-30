#include <iostream>
#include <algorithm>
#include <functional>

using namespace std;

int main() {
  int n;
  cin >> n;
  int sum = 0;

  int a[100]; // the compiler supports a[n] but this's better
  for (int i = 0; i < n; i++) {
    cin >> a[i];
    sum += a[i];
  }

  sort(a, a + n, greater<int>());

  int taken = 0;

  for (int e = 1; e <= n; e++) {
    taken += a[e-1];

    if (taken > sum - taken) {
      cout << e;
      break;
    }
  }
}



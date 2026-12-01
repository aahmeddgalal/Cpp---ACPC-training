#include <iostream>

using namespace std;

int main() {
  int t;
  cin >> t;

  while (t--) {
    long long n;
    cin >> n;

    long long sum = 0;
    for (int i = 0; i < n; i++) {
      int j;
      cin >> j;
      sum += j;
    }

    if (sum == n) {
      cout << 0 << endl;
      continue;
    } else if (sum > n)
    {
      cout << sum - n << endl;
    } else {
      cout << 1 << endl;
    }

  }
}
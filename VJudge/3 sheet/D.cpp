#include <iostream>
#include <algorithm>

using namespace std;

int main() {
  int n;
  cin >> n;

  int a[100];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }

  sort(a, a + n);
  for (int j = 0; j < n; j++) {
    cout << a[j] << " ";
  }
}
#include <iostream>

using namespace std;

int main() {
  int n, h;
  cin >> n >> h;
  int w = 0;

  for (int i = 0; i < n; i++) {
    int j;
    cin >> j;
    if (j > h) {
      w += 2;
    } else {
      w += 1;
    }
    // w += (j > h) ? 2 : 1;
  }

  cout << w;
}
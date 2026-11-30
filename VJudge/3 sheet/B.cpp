#include <iostream>

using namespace std;

int main() {
  int n;
  cin >> n;

  for (int i = 0; i < n; i++) {
    int j;
    cin >> j;

    if (j == 1) {
      cout << "Hard";
      return 0;
    } 
  }
  cout << "Easy";
}
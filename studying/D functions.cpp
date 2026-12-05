#include <bits/stdc++.h>
using namespace std;

// Pass by reference

void changeValue(int num) {
  num = 50;
}

int main() {
  int value = 10;
  changeValue(value);
  cout << value;
  return 0;
}

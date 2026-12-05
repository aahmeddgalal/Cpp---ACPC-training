#include <bits/stdc++.h>
using namespace std;

// Pass by reference

void changeValue(int num) {
  num = 50;
}

// make a function to swap nums
void swapNums(int &x, int &y) {
  int z = x;
  x = y;
  y = z;
}

int main() {
  // int value = 10;
  // changeValue(value);
  // cout << value;

  int first = 10;
  int second = 30;
  cout << "BEFORE" << "\n" << first << second << "\n";
  swapNums(first, second);
  cout << "AFTER" << "\n" << first << second << "\n";
  return 0;
}

#include <bits/stdc++.h>
using namespace std;

void swapNums(int &a, int &b, int &c) {
  int z = a;
  a = b;
  b = z;
  int k = a;
  a = c;
  c = k;
}

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int a, b, c;
  cin >> a >> b >> c;
  swapNums(a, b, c);
  cout << a << " " << b << " " << c;
}
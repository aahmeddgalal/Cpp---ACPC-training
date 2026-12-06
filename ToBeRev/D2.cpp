// this is a better way to use the multiplication insted of left shift or pow

#include <bits/stdc++.h>
using namespace std;

int main()
{
  long long n;
  cin >> n;

  long long p, k;
  p = 1;
  k = 0;

  while (p * 2 <= n)
  {
    p *= 2;
    k++;
  }

  cout << k;
}
// while(pow(2, k) <= n) {
//   k++;
// } pow() بترجع double مش long long. floating point representation may make problems with rep of large nums like 10 ** 18


#include <bits/stdc++.h>
using namespace std;


int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  
  long long n;
  cin >> n; // 6
  long long k = 0;


  // 1LL << k = 2^k

  while ((1LL << k) <= n) {
   k++; 
  }

    cout << k - 1;
  }
#include <iostream>


using namespace std;

int main() {
  int t;
  cin >> t;

  while (t--)
  {
    long long n, x;
    cin >> n >> x;


    long long max = 0;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
      long long k;
      cin >> k;

      max += (k + x - 1)/x;
      sum += k;
    }
    long long min = (sum + x - 1) / x;

    cout << min << " " << max << endl; 

  }
  
}
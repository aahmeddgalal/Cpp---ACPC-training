#include <bits/stdc++.h>
using namespace std;

int main()
{
  int k;
  cin >> k;

  long long product = 1;

  for (int i = 0; i < 2; i++)
  {
    string num;
    cin >> num;

    long long decimal = 0;

    for (int j = 0; j < num.length(); j++)
    {
      int digit = num[j] - '0';
      decimal = decimal * k + digit;
    }

    product *= decimal;
  }

  cout << product;
}

// WRONG ANSWER !!!
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//   int k;
//   cin >> k;
//   int product = 1;

//   for (int i = 0; i < 2; i++) {
//     string num;
//     cin >> num;
//     int sum = 0;

//     for (int j = 0; j < num.length(); j++) {
//       sum += ((num[j] - '0') * pow(k, num.length() - 1 - j));
//     }
//     product *= sum;
//   }

//   cout << product;
// }
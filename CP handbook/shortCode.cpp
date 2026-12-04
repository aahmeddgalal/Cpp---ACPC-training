#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);
  
  typedef long long ll;
  typedef vector<int> vi; 
  //this is shortening the code for you
  
  vi ages = {};
  ages.push_back(9);
  ages.pop_back();
  
  // with #define we can make this shorter (MACROS)
  #define PB push_back
  #define POP pop_back
  
  ages.PB(9);
  ages.POP();
}
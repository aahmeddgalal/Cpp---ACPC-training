#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    string row1, row2, m1, m2;
    cin >> row1 >> row2;
    for (int i = 0; i < row1.length(); i++) {
      if ((row1[i] != 'G'))
      {
        m1 += row1[i];
      } else {
        m1 += 'B';
      }
      
    }
    
    for (int i = 0; i < row2.length(); i++) {
      if (row2[i] != 'G')
      {
        m2 += row2[i];
      } else {
        m2 += 'B';
      }
    }
    if (m1 == m2) {
      cout << "YES";
    } else {
      cout << "NO";
    }
    cout << endl;
  }
}
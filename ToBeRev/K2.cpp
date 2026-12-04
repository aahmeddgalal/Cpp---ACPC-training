#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;

  while (t--){
    int n;
    cin >> n;
    string row1, row2;
    cin >> row1 >> row2;
    bool isSame = true;
    for (int i = 0; i < n; i++)
    {
      if (row1[i] != row2[i]) {
        if (row1[i] == 'R' || row2[i] == 'R')
        {
          isSame = false;
          break;
        }
      }
    }
    cout << (isSame ? "Yes" : "No") << endl;
  }
}
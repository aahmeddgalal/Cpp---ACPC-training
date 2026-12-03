#include <iostream>

using namespace std;

int main() {
  int n, m;
  cin >> n >> m;

  int flag[100][100];
  bool isSame = true;
  bool isDiff = true;

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++)
    {
      char ch;
      cin >> ch;
      flag[i][j] = ch - '0'; // into number
      if (flag[i][j] != flag[i][0]) {
        isSame = false;
      }
    }
  }

  
  for (int j = 0; j < n - 1; j++) {
    if (flag[j][0] == flag[j + 1][0]) {
      isDiff = false;
    }
  }
 

  if (isSame && isDiff) {
    cout << "YES" << endl;
  } else {
    cout << "NO" << endl;
  }

}
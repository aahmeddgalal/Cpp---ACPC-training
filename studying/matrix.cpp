#include <iostream>

using namespace std;

int main() {
  int myMatrix[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
  };

  for (int i = 0; i < 2; i++) {
    cout << "ROW " << (i + 1) << endl;
    for (int j = 0; j < 3; j++) {
      cout << myMatrix[i][j] << " ";
    }
    cout << endl;
  }
}

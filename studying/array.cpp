#include <iostream>

using namespace std;

int main() {
  int arr[4] = {1, 2, 3, 4};

  for (int x : arr) {
    cout << x << " ";
  }
  
  for (int &x : arr) {
    x *= 2;
  }
  
  for (int x : arr) {
    cout << x << " ";
  }

}
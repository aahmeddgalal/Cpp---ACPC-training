#include <bits/stdc++.h>
using namespace std;

int main() {
  // Big O of n square - bubble sort
  // consists of n rounds
  int arr[] = {1, 3, 8, 2, 9, 2, 5, 6};

  for (int i = 0; i < size(arr); i++) {
    for (int j = 0; j < size(arr) - 1; j++) {
      if (arr[j] > arr[j + 1]) {
        swap(arr[j], arr[j + 1]);
      }
    }
  }

}
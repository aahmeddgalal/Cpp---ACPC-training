#include <bits/stdc++.h>
using namespace std;

int main() {
  int array[6] = {1, 2, 1, 0, 3, 3};
  int freq[100] = {};
  for (int i = 0; i < size(array); i++) {
    freq[array[i]]++;
  }
  for (int k = 0; k < size(freq); k++) {
    if (freq[k] != 0) {
      cout << k << " appeared " << freq[k] << " Times" << "\n";
    }
  }
}
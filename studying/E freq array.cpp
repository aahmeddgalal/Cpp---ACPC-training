#include <bits/stdc++.h>
using namespace std;

int main() {
  int array[6] = {1, 2, 1, 0, 3, 3};
  int freq[4] = {};
  
  for (int i = 0; i < size(array); i++) {
    freq[array[i]]++;
  }
  int mx = freq[0], index = 0;
  for (int k = 0; k < size(freq); k++) {
    cout << k << " appeared " << freq[k] << " Times" << "\n";

    if (mx < freq[k]) {
      mx = freq[k];
      index = k;
    }
  }
  cout << "Most repeated num is " << index;
}
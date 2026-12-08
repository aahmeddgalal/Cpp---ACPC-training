#include <bits/stdc++.h>
using namespace std;

int main() {
  int arr[] = {1, 2, 1, 3, 2, 1, 3, 3};
  int freq[4] = {};

  for (int i = 0; i < size(arr); i++) {
    freq[arr[i]]++;
  }
  int mx = 0;

  for (int j = 0; j < size(freq); j++) {
    cout << j << " repeated " << freq[j] << "\n";
    if (mx < freq[j]) { 
      mx = freq[j];
    }
  }

  for (int i = 0; i < size(freq); i++) {
    if (freq[i] == mx) {
      cout << i << "\n";
    }
  }
}
// today is for revision
#include <iostream>

using namespace std;

// function
void passingArrayToFuncstions(int arr[], int n) {
  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }
}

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
  cout << endl;

  // GET THE MAX NUM OF AN ARRAY
  int myNums[] = {1, 34, 76, 21, 65};

  int max = myNums[0];
  for (int i = 0; i < size(myNums); i++) {
    if (myNums[i] > max)
    {
      /* code */
      max = myNums[i];
    }
  }

  cout << max << endl;

  // SEARCH FOR NUM IN AN ARRAY // Linear search ==> O(n)

  int Nums[] = {1, 3, 6, 90, 4};
  int target = 8;
  bool isFound = false;

  for (int i = 0; i < size(Nums); i++) {
    if (Nums[i] == target) {
      isFound = true;
      break;
    }
  }

  cout << (isFound ? "Found" : "Not Found") << endl;


  // passing Arrays to function
  passingArrayToFuncstions(Nums, size(Nums));
}
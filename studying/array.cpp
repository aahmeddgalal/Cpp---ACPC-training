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
  
  for (int &x : arr) { // & is for the refrence of the element not just a copy of it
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
  
  // GET THE MAX NUM OF AN ARRAY
  int min = myNums[0];
  for (int j = 0; j < size(myNums); j++) {
    if (myNums[j] < min) {
      min = myNums[j];
    }
  }
  cout << min << endl;


  // SEARCH FOR NUM IN AN ARRAY // Linear search ==> O(n)

  int Nums[] = {1, 3, 6, 90, 4};
  int target = 6;
  bool isFound = false;
  int index = 0;

  for (int i = 0; i < size(Nums); i++) {
    if (Nums[i] == target) {
      isFound = true;
      index = i;
      break;
    }
  }

  cout << (isFound ? "Found" : "Not Found");

  if (isFound) {
    cout << " on index " << index;
  }
  cout << endl;


  // passing Arrays to function
  passingArrayToFuncstions(Nums, size(Nums));
}
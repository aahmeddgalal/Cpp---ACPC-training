#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
  vector<int> v = {1, 3, 54};

  v.push_back(40);
  cout << v.size();

  // size
  vector<int> k(5); // === vector<int> k(5, 0); (size, init value)
  vector<int> l(5, 6);

  // COPY
  vector<int> copyV = {1, 2, 3};
  vector<int> pastV(copyV);

  // ACCESSING ELEMENTS
  cout << copyV[0] << endl; // ORR
  cout << copyV.at(0) << endl; // better cuz of the bound checking here is guaranteed 

  // EDITING ELEMENTS 
  v[1] = 33;
  v.at(3) = 44;
  for (int i = 0; i < v.size(); i++) {
    cout << v[i] << " ";
  }

  // IMPORTANT FUNCTIONS
  v.push_back(50); // adds 50 t the end of the vector O(1)
  v.pop_back();    // deletes the last element مش بترجع العنصر المحذوف، هي بس بتحذفه.
  
  // ----------------------------------------------

  vector<int> test = {1, 2, 3, 4, 5};

  cout << test.size();
  cout << (test.empty() ? "Empty" : "Not Empty");
  // test.clear();
  // cout << test.size(); // 0
  cout << test.front();
  cout << test.back();


  // RESIZE 
  test.resize(6); // 1, 2, 3, 4, 5, 0
  test.resize(9, 6); // 1, 2, 3, 4, 5, 0, 6, 6

  // CAPACITY 
  test.capacity();
  // test.reserve(100); Reserves 100 place for the vector (CAPACITY)

  // INSERT AND ERASE
  test.insert(test.begin() + 1, 90); // 1, 90, 2, 3, 4, 5, 0, 6, 6
  // here's also another trick
  test.insert(test.begin(), 3, 7); // add 3 elements with value 7 at index 0
  // 7, 7, 7, 1, 2, 3, 4, 5, 0, 6, 6

  test.erase(test.begin()); // 7, 7, 1, 2, 3, 4, 5, 0, 6, 6
  test.erase(test.begin(), test.begin() + 1); // deletes from index 0 to index 1
  // 1, 2, 3, 4, 5, 0, 6, 6

  
  // SORTING AND REVERSING
  sort(test.begin(), test.end()); // small -- > great
  sort(test.begin(), test.end(), greater<int>()); // great -- > small

  reverse(test.begin(), test.end());


  // min_element, max_element
  cout << *min_element(test.begin(), test.end()) << endl;
  cout << *max_element(test.begin(), test.end()) << endl;

  // FIND
  auto it = find(test.begin(), test.end(), 4);

  if (it != test.end()) {
    cout << "Found At index " << (it - test.begin()) << endl;
  } else {
    cout << "Not Found" << endl;
  }



}
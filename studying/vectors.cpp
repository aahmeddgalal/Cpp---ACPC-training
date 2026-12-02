#include <iostream>
#include <vector>

using namespace std;

int main() {
  vector<int> v = {1, 3, 54};

  v.push_back(40);
  cout << v.size();

}
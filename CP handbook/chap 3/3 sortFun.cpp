#include <bits/stdc++.h>
using namespace std;

int main() {
  // its never a good idea to implement a sorting function during contests 
  vector<int> v = {4, 5, 6, 2, 4, 3, 1, 0};
  sort(v.begin(), v.end()); // small to big
  sort(v.rbegin(), v.rend()); // big to small

  // an ordinary array can be sorted as follows
  int n = 7; // array size
  int arr[] = {7, 5, 9, 3, 0, 1, 6};
  sort(arr, arr+size(arr));

  // the following code sorts the word monkey
  string s = "monkey";
  sort(s.begin(), s.end()); // ekmnoy
  
  // sorting pairs depends primarily on their first element (first) but if it's equal depends on the second

  vector <pair<int, int>> vp;
  vp.push_back({1, 5});
  vp.push_back({2, 7});
  vp.push_back({2, 4});

  sort(vp.begin(), vp.end());

  // sorting tuples is similar, primarily by the first, secondarily by the second etc
  vector<tuple<int, int, int>> vt;
  vt.push_back({1, 2, 4});
  vt.push_back({4, 6, 2});
  vt.push_back({1, 5, 7});

  sort(vt.begin(), vt.end());
}
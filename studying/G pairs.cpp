#include <bits/stdc++.h>
using namespace std;

// coustom pair
bool comp(pair<int, int> a, pair<int, int> b) {
  return a.second > b.second;
}

// using the & to not make a copy of the pair everytime and const to make it unchangable 
bool comp1(const pair<int, int>& a, const pair<int, int>& b) {
  return a.second > b.second;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    //this is the basic declaration 
    pair<string, int> p1 = {"galileo", 1};
    cout << p1.first << " : " << p1.second << "\n";

    // vector of pairs
    vector<pair<int, int>> v ={
      {1, 2},
      {2, 3},
      {3, 4}
    };

    // sorting a vector of pairs
    // sort(v.begin(), v.end()); // this is normal sort put will compare the .first values of the pairs whice isn't the intended so we make a custome pair
    sort(v.begin(), v.end(), comp); // this uses the comp method to compair




    return 0;
}
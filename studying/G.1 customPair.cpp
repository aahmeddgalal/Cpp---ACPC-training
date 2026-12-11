#include <bits/stdc++.h>
using namespace std;
// we want to order pairs according to the second value of the pair from s -> l

bool comp(pair<int, int> a, pair<int, int> b) {
  return a.second < b.second;
  // return a.first < b.first; This is the old way
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    vector<pair<int, int>> v = {
        {1, 5},
        {3, 2},
        {2, 8},
        {4, 1}};
    

    return 0;
}
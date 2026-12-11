#include <bits/stdc++.h>
using namespace std;

bool comp(int a, int b) {
  return a > b; // reverse order
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    //custom compair
    vector<int> v = {2, 4, 1, 0, 9, 7};
    sort(v.begin(), v.end(), comp);

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<long long> v;

    for (int i = 0; i < n; i++) {
      long long k;
      cin >> k;
      v.push_back(k);
    }

    vector<long long> sortedArr = v;
    sort(sortedArr.begin(), sortedArr.end());
    long long target = sortedArr[n - 2];
    auto it = find(v.begin(), v.end(), target);
    int index = it - v.begin();

    cout << index + 1;

    return 0;
}
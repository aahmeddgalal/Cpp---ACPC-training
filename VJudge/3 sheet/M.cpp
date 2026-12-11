#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    int sum = 0;

    for (int i = 0; i < n; i++) {
      int num;
      cin >>  num;
      sum += num;
    }

    int num = 0;
    for (int i = 1; i <= 5; i++) {
      if ((sum + i) % (n + 1) != 1) {
        num++;
      }
    }
    cout << num;

    return 0;
}

/*
Source
Codeforces Round 167 (Div. 2)
Tags
implementation math
Difficulty
1000
*/
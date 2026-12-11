#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 10;

    cout << (n & 1) << '\n'; // 0
    cout << (n | 3) << '\n'; // 11
    cout << (n ^ 3) << '\n'; // 9
    cout << (n << 1) << '\n'; // 20
    cout << (n >> 1) << '\n'; // 5 || 10/2^1

    return 0;
}
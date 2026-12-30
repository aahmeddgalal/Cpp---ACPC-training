#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    // bitset - array only uses 0, 1 and insted of 32 bits of memory in int array only n bits are used in the bitset where n is the number of elements on it
    bitset<10> s;
    s[1] = 1;
    s[3] = 1;
    s[4] = 1;
    s[7] = 1;
    cout << s[4] << "\n"; // 1
    cout << s[5] << "\n"; // 0
    
    bitset<10> bs(string("0010011010")); // from right to left
    cout << s[4] << "\n"; // 1
    cout << s[5] << "\n"; // 0
    cout << bs.count()<< "\n"; // returns the number of 1's
    // we can perfoarm bit operations  &, ||, ^ on different bitsets

    return 0;
}
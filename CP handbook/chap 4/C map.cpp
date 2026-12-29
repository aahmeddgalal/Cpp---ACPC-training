#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    //key-value pairs
    map<string, int> m;
    m["first"]  = 4;
    m["second"] = 3;
    m["third"]  = 5;
    cout << m["first"]; // 4
    cout << m["fourth"]; // default value of 0
    if(m.count("fifth")) {
      // key exist
    }

    return 0;
}
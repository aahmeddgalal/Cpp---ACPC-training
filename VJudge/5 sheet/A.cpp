#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    set<int> l;

    for (int i = 0; i < 2; i++)
    {
        int p;
        cin >> p;
        for (int i = 0; i < p; i++) {
            int k;
            cin >> k;
            l.insert(k); 
        }
    }

    if (l.size() == n) {
        cout << "I become the guy.";
    } else {
        cout << "Oh, my keyboard!";
    }

    return 0;
}
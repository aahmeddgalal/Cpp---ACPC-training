#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int m, n;
    cin >> n >> m;
    vector<int> v(n);

    for (int i = 0; i < n; i++) {
        int k; cin >> k;
        v[i] = k;
    }

    sort(v.begin(), v.end());

    
    int sum = 0;
    for(int j = 0; j < m; j++) {
        if (v[j] >= 0) break;
        
        sum += -v[j];
    }

    cout << sum;
    return 0;
}
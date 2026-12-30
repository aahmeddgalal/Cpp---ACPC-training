#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        long long ans = max(a[0] - 1, a[n - 1] - 1);

        for (int i = 1; i < n - 1; i++) {
            ans = max(ans, a[i] - 2);
        }

        cout << ans << '\n';
    }

    return 0;
}

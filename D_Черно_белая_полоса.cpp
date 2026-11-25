#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n, k, ans = 1e18, tmp = 0;
        string s;
        cin >> n >> k >> s;
        for (int i = 0; i < k; i++) {
            if (s[i] == 'W') tmp++;
        }
        ans = tmp;
        for (int i = k; i < n; i++) {
            if (s[i - k] == 'W') tmp--;
            if (s[i] == 'W') tmp++;
            ans = min(ans, tmp);
        }
        cout << ans << "\n";
    }
    return 0;
}
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve() {
    ll n, k, ans = 0;
    cin >> n >> k;
    vector<string> s(n);
    for (int i = 0; i < n; ++i) {
        cin >> s[i];
    }
    string target = s[0];
    for (int i = 0; i < n; ++i) {
        if (s[i] == target) ans++;
    }
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
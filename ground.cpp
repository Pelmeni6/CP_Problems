#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    ll z, s, a, b;
    cin >> z >> s >> a >> b;
    vector<vector<ll>> pref(z + 1, vector<ll>(s, 0));
    for (int i = 0; i < z; i++) {
        for (int j = 0; j < s; j++) {
            ll x;
            cin >> x;
            pref[i + 1][j] = pref[i][j] + x;
        }
    }
    ll ans = -1, mx = max(a, b);
    auto upd = [&](ll sum) {
        ll d = abs(sum - a) + abs(sum - b);
        if (ans == -1 || d < ans) ans = d;
    };
    for (int i = 0; i < z; i++) {
        for (int j = i; j < z; j++) {
            ll cur = 0;
            for (int l = 0, r = 0; r < s; r++) {
                cur += pref[j + 1][r] - pref[i][r];
                while (l <= r && cur > mx) {
                    upd(cur);
                    cur -= pref[j + 1][l] - pref[i][l];
                    l++;
                }
                if (l <= r) upd(cur);
            }
        }
    }
    cout << ans << "\n";
    return 0;
}
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        ll n, ans = 0;
        cin >> n;
        string s;
        cin >> s;
        vector<ll> pref(n + 1, 0);
        map<ll, ll> mp;
        for (int i = 1; i <= n; i++)
        {
            pref[i] = pref[i - 1] + (s[i - 1] - '0') - 1;
        }
        mp[0] = 1;
        for (int i = 1; i <= n; i++)
        {
            ans += mp[pref[i]];
            mp[pref[i]]++;
        }
        cout << ans << '\n';
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll k;
    string s;
    cin >> k >> s;
    unordered_map<int, ll> ump;
    ump[0] = 1;
    ll ans = 0;
    int pref = 0;
    for (char c : s) {
        if (c == '1') pref++;
        if (ump.count(pref - k)) {
            ans += ump[pref - k];
        }
        ump[pref]++;
    }

    cout<<ans<<'\n';
    return 0;
}
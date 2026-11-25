#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, q;
    cin >> n >> q;
    vector<ll> pref(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> pref[i];
        pref[i] += pref[i - 1];
    }
    while (q--)
    {
        ll l, r, k, sum;
        cin >> l >> r >> k;
        sum = pref[n] - pref[r] + pref[l - 1] + (l - r + 1) * k;
        if (sum % 2 == 0) cout << "NO\n";
        else cout << "YES\n";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
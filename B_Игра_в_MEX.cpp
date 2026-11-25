#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, mn = 1e18, mx = -1e18;
    cin >> n >> k;
    vector<ll> freq(n + 1);
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        freq[x]++;
        mn = min(mn, freq[x]), mx = max(mx, freq[x]);
    }
    if (mn == mx || freq[0] < k) cout << "NO\n";
    else cout << "YES\n";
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
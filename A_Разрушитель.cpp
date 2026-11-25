#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, mx = 2e-16;
    cin >> n;
    map<ll, ll> cnt;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        cnt[x]++;
        mx = max(mx, x);
    }
    for (int i = 0; i < mx; i++)
    {
        if (cnt[i] < cnt[i + 1])
        {
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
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
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll fact(ll n, ll div){
    ll ans = 0;
    while (n) n /= div, ans += n;
    return ans;
}

ll cnk(ll n, ll k, ll div, ll cnt){
    ll res = fact(n, div) - fact(k, div) - fact(n - k, div);
    return res / cnt;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, m, ans = 1e18;
    cin >> n >> k >> m;
    for (ll i = 2; i * i <= m; i++)
    {
        ll curr = 0;
        if (m % i != 0) continue;
        while (m % i == 0) m /= i, curr++;
        ans = min(ans, cnk(n, k, i, curr));
    }
    if (m > 1) ans = min(ans, cnk(n, k, m, 1));
    cout << ans;
    return 0;
}
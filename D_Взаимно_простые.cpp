#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> check(1067);

void solve(){
    ll n, ans = -1;
    cin >> n;
    vector<ll> id(1067);
    for (ll i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;
        id[x] = max(id[x], i);
    }
    for (int i = 1; i < 1010; i++)
    {
        for (auto &&j : check[i]) {
            if (id[i] == 0 || id[j] == 0) continue;
            ans = max(ans, id[i] + id[j]);
        }
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    for (int i = 1; i <= 1000; i++)
    {
        for (int j = 1; j <= 1000; j++)
        {
            if (__gcd(i, j) == 1) check[i].push_back(j);
        }
    }
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
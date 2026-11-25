#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll ans(ll a, ll b, ll x, ll y, ll n){
    ll dec = min(n, a - x);
    a -= dec, n -= dec;
    dec = min(n, b - y);
    b -= dec;
    return a * b;
}

void solve(){
    ll a, b, x, y, n, ans1, ans2;
    cin >> a >> b >> x >> y >> n;
    ans1 = ans(a, b, x, y, n), ans2 = ans(b, a, y, x, n);
    cout << min(ans1, ans2) << '\n';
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
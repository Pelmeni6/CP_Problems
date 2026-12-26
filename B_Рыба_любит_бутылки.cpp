#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll f(ll a, ll d, ll l){
    if (a < l) return 0;
    if (d >= 0) return 1e18;
    return (a - l) / -d + 1;
}

void solve(){
    ll n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;
    ll fs = f(n, l2 - l1 - 1, l1 + 1), ct = f(m + l1, l1 - l2 - 1, l2 + 1);
    if (ct < fs) cout << "Fish\n";
    else cout << "Cat\n";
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
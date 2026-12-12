#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 1e18;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (auto &&i : A)
    {
        if (i % 3 != 2) ans = min(ans, i);
    }
    if (ans == 1e18) ans = -1;
    cout << ans << '\n';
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
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll a, b, ans = 1e18;
    cin >> a >> b;
    if (a > b) swap(a, b);
    for (int i = 1; i * i <= b; i++)
    {
        if (b % i != 0) continue;
        ll fi = i, se = b / i;
        if (a % fi != 0) ans = min(ans, fi);
        if (a % se != 0) ans = min(ans, se);
    }
    for (int i = 1; i * i <= a; i++)
    {
        if (a % i != 0) continue;
        ll fi = i, se = a / i;
        if (b % fi != 0) ans = min(ans, fi);
        if (b % se != 0) ans = min(ans, se);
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
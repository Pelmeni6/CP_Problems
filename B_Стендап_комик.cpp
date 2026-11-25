#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll a, b, c, d, ans;
    cin >> a >> b >> c >> d;
    ans = a + min(b, c) * 2 + min(a + 1, abs(b - c) + d);
    if (a == 0) ans = 1;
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
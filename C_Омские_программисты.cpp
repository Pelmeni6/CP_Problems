#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll a, b, c, x, ans = 0;
    cin >> a >> b >> x;
    c = min(a, b), a = max(a, b), b = c;
    while (a > b)
    {
        a = (a + 1) / x;
        ans++;
    }
    ans += (b - a);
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
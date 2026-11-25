#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll a, b, ans = -1;
    cin >> a >> b;
    if ((a + b) % 2 == 0) ans = a + b;
    if (b % 2 == 0)
    {
        if ((2 + (a * b) / 2) % 2 == 0) ans = max(ans, 2 + (a * b) / 2);
    }
    if (((a * b) + 1) % 2 == 0) ans = max(ans, a * b + 1);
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
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, ans = 0, curr = 1;
    cin >> n >> k;
    while (n > 0 && curr <= n)
    {
        ll val = min(k, n / curr);
        ans += val, n -= val * curr;
        if (curr > n / 2) break;
        curr *= 2;
    }
    cout << ans << "\n";
    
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
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, x, mn = 0, mx = 0;
    cin >> n >> k >> x;
    mn = k * (k + 1) / 2, mx = ((2 * n - k + 1) * k) / 2;
    if (x <= mx && x >= mn) cout << "YES\n";
    else cout << "NO\n";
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
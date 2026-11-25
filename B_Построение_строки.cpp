#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k;
    string ans = "";
    cin >> n >> k;
    if (k >= (n + 1) / 2){cout << -1 << '\n'; return;}
    if (n & 1) ans += '0';
    for (int i = 0; i < k; i++) ans += '1';
    for (int i = 0; i < k; i++) ans += '0';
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
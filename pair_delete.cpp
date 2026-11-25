#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void cout2(ll ans, ll n) {
    if (ans <= n / 2) {
        cout << (n % 2) << '\n';
    } else {
        cout << ans - (n - ans) << '\n';
    }
}

void solve(){
    ll ans = 0, n;
    cin >> n;
    string s;
    cin >> s;
    unordered_map<char, ll> ump;
    for (int i = 0; i < n; i++)
    {
        ump[s[i]]++;
        ans = max(ump[s[i]], ans);
    }
    cout2(ans, n);
    return;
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
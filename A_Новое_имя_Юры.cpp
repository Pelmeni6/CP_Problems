#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    string s;
    cin >> s;
    ll n = s.size(), ans = 0;
    if (n == 1)
    {
        if (s[0] == '_')cout << 2 << '\n';
        if (s[0] == '^')cout << 1 << '\n';
        return;
    }
    if (s[0] == '_') ans++;
    if (s[n - 1] == '_') ans++;
    for (int i = 1; i < n; i++)
    {
        if (s[i] == '_' && s[i - 1] == '_') ans++;
    }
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
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    string s;
    cin >> s;
    ll ans, n = s.size();
    if (s[0] == '0') ans = 0;
    else if (s[0] >= '1' && s[0] <= '9') ans = 1;
    else ans = 9;
    for (int i = 1; i < n; i++)
    {
        if (s[i] == '?') ans *= 10;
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
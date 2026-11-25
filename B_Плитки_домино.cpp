#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 998244353;

void solve(){
    ll n, ans1 = 2, ans2 = 2;
    string s;
    char c1, c2;
    bool a = false, b = false, c = false, d = false;
    cin >> n >> s;
    for (int i = 0; i < n; i+= 2)
    {
        if (i % 4 == 0) c1 = '0', c2 = '1';
        else c1 = '1', c2 = '0';
        if (s[i] != '?' && s[i] != c1) a = true;
        if (s[i] != '?' && s[i] != c2) b = true;
    }
    for (int i = 1; i < n; i+= 2)
    {
        if (i % 4 == 1) c1 = '0', c2 = '1';
        else c1 = '1', c2 = '0';
        if (s[i] != '?' && s[i] != c1) c = true;
        if (s[i] != '?' && s[i] != c2) d = true;
    }
    if (a) ans1--; if (b) ans1--; if (c) ans2--; if (d) ans2--;
    cout << ans1 * ans2 << '\n';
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
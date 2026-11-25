#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0, first_g = 1e18;
    char c;
    string s;
    vector<ll> g;
    cin >> n >> c >> s;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'g') g.push_back(i);
    }
    for (int i = 0; i < n; i++)
    {
        ll curr = 1e18;
        if (s[i] == c)
        {
            for (int j = 0; j < g.size(); j++)
            {
                ll val = 0;
                if (g[j] < i) val = n - i + g[j];
                else val = g[j] - i;
                curr = min(curr, val);
            }
            ans = max(ans, curr);
        }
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
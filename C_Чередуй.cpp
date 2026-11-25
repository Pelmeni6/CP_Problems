#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 998244353;

void solve(){
    string s;
    cin >> s;
    ll step = 0, kol = 0, ans = 1, i = 0;
    while (i < s.size())
    {
        ll j = i;
        while (j < s.size() && s[j] == s[i])
        {
            j++;
        }
        kol = j - i;
        if (kol > 1)
        {
            ans = (ans * kol) % MOD;
            step += kol - 1;
        }
        i = j;
    }
    for (int i = 1; i <= step; i++)
    {
        ans = (ans * i) % MOD;
    }
    cout << step << ' ' << ans << '\n';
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
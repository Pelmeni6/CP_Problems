#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 1e18;
    string s;
    cin >> n >> s;
    for (int i = 0; i < 26; i++)
    {
        ll curr = 0, l = 0, r = n - 1;
        char c = 'a' + i;
        while (r >= l)
        {
            if (s[l] != s[r])
            {
                if (s[l] != c && s[r] != c)
                {
                    curr = 1e18;
                    break;
                }
                if (s[l] == c) l++, curr++;
                if (s[r] == c) r--, curr++;
            }
            else l++, r--;
        }
        ans = min(ans, curr);
    }
    if (ans == 1e18) ans = -1;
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
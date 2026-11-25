#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 2, curr = 2;
    string s;
    cin >> n >> s;
    for (int i = 1; i < n; i++)
    {
        if (s[i] == s[i - 1]) curr++;
        else curr = 2;
        ans = max(ans, curr);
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
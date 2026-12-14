#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0, i = 0;
    cin >> n;
    string s;
    cin >> s;
    while (i <= n) {
        int j = i;
        while (j <= n && s[j] == s[i]) j++;
        if (j - i >= 2) ans++;
        i = j;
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
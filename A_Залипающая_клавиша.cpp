#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    string s;
    cin >> s;
    map<char, bool> freq;
    for (int i = 1; i <= n; i++)
    {
        if (s[i] == s[i - 1]) freq[s[i]] = true;
    }
    for (auto &&[key, val] : freq)
    {
        if (val) ans++;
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
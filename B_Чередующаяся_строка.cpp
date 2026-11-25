#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll ans = 0;
    string s;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == s[i + 1]) ans++;
    }
    if (ans <= 2) cout << "YES\n";
    else cout << "NO\n";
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
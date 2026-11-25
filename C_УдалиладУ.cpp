#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    string s, ans = "";
    cin >> n >> s;
    ans += s[0];
    for (int i = 1; i < n; i++)
    {
        if (s[i - 1] == s[i]) continue;
        else ans += s[i];
    }
    if (ans.size() == 2) cout << "2\n";
    else cout << "1\n";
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
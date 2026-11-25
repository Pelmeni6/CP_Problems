#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    string s;
    cin >> s;
    ll ans = 1;
    if (s.find("010") != -1 || s.find("101") != -1) ans++;
    if (s.find("000") != -1 || s.find("111") != -1) ans++;
    cout << ans << "\n";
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
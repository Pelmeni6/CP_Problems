#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    string s;
    cin >> s;
    ll ex = (s[s.size() - 3] - '0') * 100 + (s[s.size() - 2] - '0') * 10 + (s[s.size() - 1] - '0'), ans = 0;
    if (ex % 8 == 0)
    {
        cout << 0 << '\n';
        return;
    }
    while (ex % 8 != 0 && s.size() >= 3)
    {
        s.erase(s.begin() + (s.size() - 3));
        ex = (s[s.size() - 3] - '0') * 100 + (s[s.size() - 2] - '0') * 10 + (s[s.size() - 1] - '0');
        ans++;
    }
    cout << ans << ' ' << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
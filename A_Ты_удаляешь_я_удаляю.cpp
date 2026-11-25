#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    string s, ans = "";
    bool zero = false, one = false;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '0' && !zero)
        {
            zero = true;
            continue;
        }
        if (s[i] == '1' && !one)
        {
            one = true;
            continue;
        }
        ans += s[i];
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
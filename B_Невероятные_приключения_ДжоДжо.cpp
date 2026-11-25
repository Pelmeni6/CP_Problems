#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll one = 0, mx = 0, curr = 0;
    string s;
    cin >> s;
    for (auto &&c : s)
    {
        if (c == '1') one++;    
    }
    if (one == s.size())
    {
        cout << s.size() * s.size() << '\n';
        return;
    }
    s += s;
    for (auto &&c : s)
    {
        if (c == '1')
        {
            curr++;
        }else mx = max(mx, curr), curr = 0;
    }
    if (mx == 0) cout << 0;
    else {
        ll x = (mx + 1) / 2;
        ll y = (mx + 1) - x;
        cout << x * y;
    }
    cout << endl;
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
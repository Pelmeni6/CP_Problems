#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    string s, x;
    cin >> s >> x;
    ll miss = 0, id = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (id >= x.size())
        {
            if (s[i] == '?') s[i] = x[id - 1];
        }
        else
        {
            if (s[i] == x[id]) id++;
            if (s[i] == '?') s[i] = x[id], id++;
        }
    }
    if (id >= x.size())
    {
        cout << "YES\n" << s << '\n';
    }else cout << "NO\n";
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
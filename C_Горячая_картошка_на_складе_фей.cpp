#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, red = 0, blue = 0;
    string s;
    cin >> n >> k >> s;
    for (int i = 0; i < 2 * n; i++)
    {
        if (s[i] == '0') continue;
        ll nxt = (i + 1) % (2 * n), pos;
        if (s[nxt] == '0') pos = nxt;
        else pos = i;
        if (pos % 2 == 0) blue++;
        else red++;
    }
    cout << red << ' ' << blue << '\n';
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
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool is_ver(char a, char b){
    if (a > b) swap(a, b);
    return (a == 'D' && b == 'U');
}

bool is_hor(char a, char b){
    if (a > b) swap(a, b);
    return (a == 'L' && b == 'R');
}

void solve(){
    ll n, ans = 0, ver = 0, hor = 0;
    string s;
    cin >> n >> s;
    for (int i = 0; i < n; i++)
    {
        if (i > 0 && is_ver(s[i], s[i - 1])) ans += ver;
        else if (i > 0 && is_hor(s[i], s[i - 1])) ans += hor;
        if (s[i] == 'R' || s[i] == 'L') hor++, ver = 0;
        else ver++, hor = 0;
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
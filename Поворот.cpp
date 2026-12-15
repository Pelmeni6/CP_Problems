#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll t = 4, b, n, rem = 0;
map<ll, char> dict;
map<char, ll> rev;

char ms(char x, char y){
    ll X = rev[x], Y = rev[y];
    ll res = X - Y - rem;
    if (res < 0) res += b, rem = 1;
    else rem = 0;
    return dict[res];
}

pair<string, bool> calc(string s, ll l){
    string res, ans;
    char f = dict[l], temp = dict[l];
    for (int i = n - 1; i >= 0; i--)
    {
        res.push_back(temp);
        temp = ms(temp, s[i]);
    }
    reverse(res.begin(), res.end());
    for (int i = 0; i < n; i++) ans.push_back(res[(n + i - 1) % n]);
    return {ans, f == temp && rem == 0};
}

void solve(){
    string s, ans, check;
    cin >> s;
    n = s.size();
    for (int i = 0; i < n; i++) ans.push_back(dict[b - 1]);
    check = ans;
    for (int i = 1; i < b; i++)
    {
        rem = 0;
        auto[curr, ok] = calc(s, i);
        if (ok && curr.size() == n) ans = min(ans, curr);
    }
    if (ans == check) cout << "0\n";
    else cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin >> b;
    for (int i = 0; i < 10; i++) dict[i] = i + '0', rev[i + '0'] = i;
    for (int i = 0; i <= 6; i++) dict[i + 10] = i + 'A', rev[i + 'A'] = 10 + i;
    while (t--)
    {
        solve();
    }
    return 0;
}
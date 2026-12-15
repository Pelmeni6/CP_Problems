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
    return {ans, f == temp && rem == 0 && ans[0] != '0' && ans[1] != '0'};
}

bool f(ll n, bool ok, const string& curr, const string& ans){
    if (!ok || curr.size() != n) return false;
    if (ans.empty()) return true;
    if (curr.size() != ans.size()) return curr.size() < ans.size();
    return curr < ans;
}

void solve(){
    string s, ans;
    cin >> s;
    n = s.size();
    for (int i = 0; i <= b + 2; i++)
    {
        n = s.size();
        for (int i = 1; i < b; i++)
        {
            rem = 0;
            auto[curr, ok] = calc(s, i);
            if (f(n, ok, curr, ans)) ans = curr;
        }
        s = "0" + s;
    }
    
    if (ans.empty()) cout << "0\n";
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
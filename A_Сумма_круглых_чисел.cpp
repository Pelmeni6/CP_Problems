#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<string> cnt;
    string s = to_string(n);
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] != '0')
        {
            string ans = "";
            ans += s[i];
            for (int j = i + 1; j < s.size(); j++) ans += '0';
            cnt.push_back(ans);
        }
    }
    cout << cnt.size() << '\n';
    for (auto &&i : cnt) cout << i << ' ';
    cout << '\n';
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
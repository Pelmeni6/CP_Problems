#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

string rem(string s, ll n){
    string res;
    ll cnt = s.size() - n;
    for (auto &&c : s)
    {
        while (!res.empty() && res.back() > c && cnt > 0)
        {
            res.pop_back(); cnt--;
        }
        res.push_back(c);;
    }
    res.resize(n);
    return res;
}

void solve(){
    string s;
    ll id, n, sum = 0;
    cin >> s >> id;
    n = s.size();
    for (int i = n; i > 0; i--)
    {
        sum += i;
        if (sum < id) continue;
        string ans = rem(s, i);
        cout << ans[id - (sum - i) - 1];
        break;
    }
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
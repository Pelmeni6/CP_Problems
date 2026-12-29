#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, ans = 0;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    vector<vector<ll>> prev;
    prev.push_back(A);
    for (int i = 19; i >= 0; i--)
    {
        vector<vector<ll>> curr;
        for (int j = 0; j < prev.size(); j++)
        {
            vector<ll> zr, on;
            for (int k = 0; k < prev[j].size(); k++)
            {
                ll x = prev[j][k];
                if (x & (1LL << i)) on.push_back(x);
                else zr.push_back(x);
            }
            if (zr.size() >= k) curr.push_back(zr);
            if (on.size() >= k) curr.push_back(on);
        }
        if (!curr.empty()) prev = curr;
        else ans = (ans | (1 << i));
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
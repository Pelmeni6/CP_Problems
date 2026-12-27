#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, ans = 0;
    cin >> n >> k;
    map<ll, vector<ll>> pos;
    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        pos[x].push_back(i);
    }
    for (auto &&[key, val] : pos)
    {
        ll curr = 1;
        if (val.size() < n - k) continue;
        for (int i = 1; i < val.size(); i++)
        {
            if (val[i] - 1 != val[i - 1]){
                if (curr >= n - k + 1) ans += curr - (n - k + 1) + 1;
                curr = 1;
            }
            else curr++;
        }
        if (curr < n - k + 1) continue;
        ans += curr - (n - k + 1) + 1;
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
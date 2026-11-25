#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    set<ll> ans;
    for (int i = 1; i * i <= n; i++)
    {
        ans.insert(i * i);
    }
    for (int i = 1; i * i * i <= n; i++)
    {
        ans.insert(i * i * i);
    }
    cout << ans.size() << '\n';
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
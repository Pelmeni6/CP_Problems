#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<ll> ans(m + 1, -1);
    for (int i = 0; i < n; i++)
    {
        ll color, size;
        cin >> color >> size;
        ans[color] = max(ans[color], size);
    }
    for (int i = 1; i <= m; i++)
    {
        cout << ans[i] << ' ';
    }
    
    return 0;
}
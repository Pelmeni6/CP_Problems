#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    map<ll, ll> ans;
    for (int i = 0; i < m; i++)
    {
        ll x, y;
        cin >> x >> y;
        ans[(x * 1e9 + y)]++;
    }
    
    return 0;
}
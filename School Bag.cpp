#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, w;
    cin >> n >> w;
    vector<ll> DP(w + 1);
    DP[0] = 0;
    for (int i = 0; i < n; i++)
    {
        ll x, v;
        cin >> x >> v;
        for (int i = w; i >= x; i--) DP[i] = max(DP[i], DP[i - x] + v);
    }
    cout << DP[w];
    return 0;
}
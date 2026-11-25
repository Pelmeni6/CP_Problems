#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, g = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        g = __gcd(g, x);
    }
    cout << g * n << '\n';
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
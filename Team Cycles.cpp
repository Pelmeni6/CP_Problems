#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll lcm(ll a, ll b){return abs(a * b) / __gcd(a, b);}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 1;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        ans = lcm(ans, x);
    }
    cout << ans;
    return 0;
}
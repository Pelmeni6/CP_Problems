#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll binmultip(ll base, ll exp, ll mod){
    ll res = 0;
    while (exp)
    {
        if (exp & 1) res = (res + base) % mod;
        base = (base + base) % mod;
        exp /= 2;
    }
    return res;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll a, b, m;
    cin >> a >> b >> m;
    a %= m, b %= m;
    cout << binmultip(a, b, m);
    return 0;
}
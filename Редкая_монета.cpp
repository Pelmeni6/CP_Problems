#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll calc(ll x){
    ll res = x / 100;
    x %= 100;
    for (auto &&i : {50, 25, 10, 5, 2, 1}) res += x / i, x %= i;
    return res;
}

long long rara(long long V, long long X){
    ll ans = calc(V);
    if (X <= 2 || X > V) return ans;
    ll mx = V / X;
    for (int i = 0; i <= min(100LL, mx); i++)
    {
        ll k;
        if (X <= 100) k = i;
        else k = 100 * ((mx - i) / 100) + i;
        ll rem = V - (k * X);
        ans = min(ans, calc(rem) + k);
    }
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll V, X;
    cin >> V >> X;
    cout << rara(V, X);
    return 0;
}
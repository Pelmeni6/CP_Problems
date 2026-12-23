#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll f(ll x){
    ll res = 0;
    vector<ll> A = {1, 2, 5, 10, 25, 50, 100};
    for (int i = 7 - 1; i >= 0; i--) res += x / A[i], x %= A[i];
    return res;
}

long long rara(long long V, long long X){
    ll ans = f(V);
    if (X > V || X == 0) return ans;
    ll tar = min(100LL, V / X);
    for (int i = max(tar - 100, 0LL); i <= tar; i++) ans = min(ans, f(V - X * i) + i);
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll x, v;
    cin >> v >> x;
    cout << rara(v, x);
    return 0;
}
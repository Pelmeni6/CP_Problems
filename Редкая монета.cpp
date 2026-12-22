#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

long long rara(long long V, long long X){
    ll ans = 0;
    vector<ll> A = {X, 1, 2, 5, 10, 25, 50, 100};
    sort(A.begin(), A.end());
    for(int i=7; i>=0; i--){
        if(A[i] == 0) continue;
        ll k = V/ A[i];
        ans += k, V -= k * V;
    }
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
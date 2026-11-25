#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool get_dig(ll x){
    ll res = 0;
    while (x > 0) res += x % 10, x /= 10;
    return res == 10;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll k, idx = 1;
    cin >> k;
    vector<ll> A(k + 1);
    for (ll i = 19; idx <= k; i++)
    {
        if (get_dig(i)) A[idx] = i, idx++;
    }
    cout << A[k];
    return 0;
}
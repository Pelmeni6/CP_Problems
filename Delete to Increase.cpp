#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll get_pos(ll x, ll len, const vector<ll>& tail){
    ll l = 1, r = len;
    while (l < r)
    {
        ll m = l + (r - l) / 2;
        if (x > tail[m]) l = m + 1;
        else r = m;
    }
    return l;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, len = 0;
    cin >> n;
    vector<ll> A(n + 1), tail(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        if (len == 0 || tail[len] < A[i]) len++, tail[len] = A[i];
        else tail[get_pos(A[i], len, tail)] = A[i];
    }
    cout << n - len;
    return 0;
}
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
    ll n;
    cin >> n;
    vector<ll> A(n + 1), tail(n + 2), len(n + 2);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = n; i > 0; i--)
    {
        len[i] = len[i + 1];
        if (len[i] == 0 || A[i] > tail[len[i]])
        {
            len[i]++, tail[len[i]] = A[i];
        }
        else tail[get_pos(A[i], len[i], tail)] = A[i];
    }
    for (int i = 1; i <= n; i++) cout << len[i] << ' ';
    return 0;
}
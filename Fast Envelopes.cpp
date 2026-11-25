#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool check(const pair<ll, ll>& a, const pair<ll, ll>& b){
    if (a.first != b.first) return b.first > a.first;
    else return a.second > b.second;
}

ll get_pos(ll x, ll len, const vector<ll>& tail){
    ll l = 1, r = len;
    while (r > l)
    {
        ll m = l + (r - l) / 2;
        if (tail[m] < x) l = m + 1;
        else r = m;
    }
    return l;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, len = 0;
    cin >> n;
    vector<pair<ll, ll>> A(n + 1);
    vector<ll> tail(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i].first >> A[i].second;
    sort(A.begin(), A.end(), check);
    for (int i = 1; i <= n; i++)
    {
        ll w = A[i].second;
        if (len == 0 || w > tail[len]) len++, tail[len] = w;
        else tail[get_pos(w, len, tail)] = w;
    }
    cout << len;
    return 0;
}
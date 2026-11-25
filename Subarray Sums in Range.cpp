#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll s, f;

ll get_cnt(vector<ll> a, vector<ll> b) {
    ll cnt = 0;
    sort(a.begin(), a.end()); sort(b.begin(), b.end());
    for (int i = 0; i < a.size(); i++)
    {
        auto it_1 = lower_bound(b.begin(), b.end(), s - a[i]);
        auto it_2 = upper_bound(b.begin(), b.end(), f - a[i]);
        cnt += distance(it_1, it_2);
    }
    return cnt;
}

ll get_ans(ll l, ll r, const vector<ll>& A){
    if (l == r) return A[l] >= s && A[l] <= f;
    if (l > r) return 0;
    ll m = l + (r - l) / 2, x = 0;
    ll left = get_ans(l, m, A), right = get_ans(m + 1, r, A);
    vector<ll> suff, pref;
    for (int i = m; i >= l; i--)
    {
        x += A[i];
        suff.push_back(x);
    }
    x = 0;
    for (int i = m + 1; i <= r; i++)
    {
        x += A[i];
        pref.push_back(x);
    }
    return left + right + get_cnt(suff, pref);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n >> s >> f;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    cout << get_ans(0, n - 1, A);
    return 0;
}
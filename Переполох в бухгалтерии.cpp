#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<ll> A;
    map<ll, ll> cnt;
    for (int i = 0; i < m; i++)
    {
        ll x;
        cin >> x;
        cnt[x]++;
    }
    for (auto &&[key, val] : cnt)
    {
        if (val >= n) A.push_back(key);
    }
    cout << A.size() << '\n';
    for (auto &&i : A) cout << i << ' ';
    return 0;
}
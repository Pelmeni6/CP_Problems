#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
map<ll, vector<ll>> A;
map<ll, bool> used;
set<ll> B;

void dsu(ll x){
    used[x] = true;
    for (auto &&i : A[x])
    {
        if (!used[i]) dsu(i);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, cnt = 0;
    cin >> n >> m;
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
        B.insert(u);
        B.insert(v);
    }
    for (auto &&i : B)
    {
        if (!used[i]){
            dsu(i);
            cnt++;
        }
    }
    cout << n - B.size() + cnt;
    return 0;
}
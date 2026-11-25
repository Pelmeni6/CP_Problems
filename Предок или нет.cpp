#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<ll> in, out;
vector<bool> used;

void dfs(ll x){
    used[x] = true;
    for (auto &&y : A[x])
    {
        if (!used[y]) dfs(y);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    A.resize(n + 1); in.assign(n + 1, -1); out.assign(n + 1, -1); used.resize(n + 1);
    vector<ll> p(n + 1);
    for (int i = 2; i <= n; i++)
    {
        cin >> p[i];
        A[p[i]].push_back((ll)i);
    }

    return 0;
}
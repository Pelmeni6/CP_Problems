#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> A(n + 1);
    vector<bool> conn(n + 1);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
        if (u == 1 || v == 1) conn[max(u, v)] = true;
    }
    for (auto &&i : A[1])
    {
        for (auto &&x : A[i])
        {
            
        }
        
    }
    
    return 0;
}
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<ll> graph(n + 1, 0);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        graph[u]++, graph[v]++;
    }
    for (int i = 1; i <= n; i++)
    {
        cout << graph[i] << '\n';
    }
    
    return 0;
}
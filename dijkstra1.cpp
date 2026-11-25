#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll inf = 1e18;

void solve(){
    ll n, m, x, y, w;
    cin >> n >> m;
    vector<vector<pair<ll, ll>>> v(n + 10);
    for(ll i = 0; i < m; i++){
        cin >> x >> y >> w;
        v[y].push_back({x, w}); 
    }
    vector<ll> dist(n + 10, inf);
    dist[1] = 0;
    set<pair<ll, ll>> st;
    st.insert({0, 1});
    while(!st.empty()){
        auto [d, x] = *st.begin();
        st.erase(st.begin());
        
        if(d == inf) break;
        
        for(auto &it : v[x]){
            ll to = it.first;
            ll l = it.second;
            
            if(dist[to] > dist[x] + l){
                st.erase({dist[to], to});
                dist[to] = dist[x] + l;
                st.insert({dist[to], to});
            }
        }
    }
    for(ll i = 1; i <= n; i++){
        if(dist[i] == inf) cout << -1 << ' ';
        else cout << dist[i] << ' ';
    }
    cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    solve();
}

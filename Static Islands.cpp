#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll dx[] = {1, -1, 0, 0};
ll dy[] = {0, 0, 1, -1};

struct DSU
{
    ll mx = 0, cnt = 0;
    vector<ll> parent, size;
    DSU(ll n){
        parent.assign(n + 1, -1);
        size.assign(n + 1, -1);
    }
    void make(ll x) {
        if (parent[x] != -1) return;
        parent[x] = x, size[x] = 1, cnt++, mx = max(mx, 1LL);
    }
    ll find(ll x){
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (size[X] > size[Y]) swap(X, Y);
        parent[X] = Y, size[Y] += size[X], mx = max(mx, size[Y]), cnt--;
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    DSU dsu(n * m);
    vector<string> A(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (A[i][j] == '0') continue;
            if (dsu.size[((i - 1) * m) + j] == -1) dsu.make(((i - 1) * m) + j);
            for (int k = 0; k < 4; k++)
            {
                ll nx = i + dx[k], ny = j + dy[k];
                if (nx <= n && nx > 0 && ny < m && ny >= 0 && A[nx][ny] == '1')
                {
                    if (dsu.parent[((nx - 1) * m) + ny] != -1)
                    {
                        dsu.add(((i - 1) * m) + j, ((nx - 1) * m) + ny);
                    }
                }
            }
        }
    }
    cout << dsu.cnt << ' ' << dsu.mx;
    return 0;
}
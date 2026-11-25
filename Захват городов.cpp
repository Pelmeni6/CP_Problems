#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll dx[] = {1, 0, 0, -1};
ll dy[] = {0, 1, -1, 0};
ll ans = 0;
map<pair<ll, ll>, bool> used;

void dfs(const vector<string>& A, ll x, ll y){
    if (used[{x, y}]) return;
    used[{x, y}] = true;
    for (int i = 0; i < 4; i++)
    {
        ll nx = x + dx[i], ny = y + dy[i];
        if (nx > 0 && nx <= A.size() && ny > 0 && ny <= A[x].size())
        {
            if (A[nx][ny - 1] == '1')
            {
                ans++;
                dfs(A, nx, ny);
            }
        }
    }
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, q;
    cin >> n >> m >> q;
    vector<string> A(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    while (q--)
    {
        ll x, y;
        cin >> x >> y;
        used.clear();
        ans = 0;
        dfs(A, x, y);
        cout << ans << '\n';
    }
    return 0;
}
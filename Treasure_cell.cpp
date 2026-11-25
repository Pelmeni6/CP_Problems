#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1e6 + 5;
vector<vector<bool>> used;
vector<string> A;
ll di[] = {-1, 1, 0, 0}, dj[] = {0, 0, -1, 1};
ll n, m, ans = 0;

void dfs(ll i, ll j){
    used[i][j] = true;
    if (A[i][j] == 'T') ans++;
    for (int d = 0; d < 4; d++) {
        ll ni = i + di[d], nj = j + dj[d];
        if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
            if (A[ni][nj] != '#' && !used[ni][nj]) dfs(ni, nj);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll S_i, S_j;
    cin >> n >> m;
    A.resize(n);
    used.assign(n, vector<bool>(m, false));
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        for (int j = 0; j < m; j++)
        {
            if (A[i][j] == 'S') S_i = i, S_j = j;
        }
    }
    dfs(S_i, S_j);
    cout << ans;
    return 0;
}
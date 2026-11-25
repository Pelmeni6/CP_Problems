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
    cin >> n >> m;
    A.resize(n);
    used.assign(n, vector<bool>(m, false));
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (!used[i][j] && A[i][j] != '#'){
                dfs(i, j);
                ans++;
            }
        }
    }
    cout << ans;
    return 0;
}
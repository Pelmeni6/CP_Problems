#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, m;
    cin >> n >> m;
    vector<string> grid(n);
    pair<ll, ll> start, finish;
    for (ll i = 0; i < n; ++i) {
        cin >> grid[i];
        for (ll j = 0; j < m; ++j) {
            if (grid[i][j] == 'A') {
                start = {i, j};
            } else if (grid[i][j] == 'B') {
                finish = {i, j};
            }
        }
    }
    vector<vector<char>> path_dir(n, vector<char>(m, 0));
    queue<pair<ll, ll>> q;
    q.push(start);
    path_dir[start.first][start.second] = 'S';
    ll dy[] = {-1, 1, 0, 0}, dx[] = {0, 0, -1, 1};
    char dir_chars[] = {'U', 'D', 'L', 'R'};
    bool found = false;
    while (!q.empty()) {
        auto [y, x] = q.front();
        q.pop();
        if (y == finish.first && x == finish.second) {
            found = true;
            break;
        }
        for (ll i = 0; i < 4; ++i) {
            ll nr = y + dy[i], nc = x + dx[i];
            if (nr >= 0 && nr < n && nc >= 0 && nc < m) {
                if (grid[nr][nc] != '#' && path_dir[nr][nc] == 0) {
                    path_dir[nr][nc] = dir_chars[i];
                    q.push({nr, nc});
                }
            }
        }
    }
    if (!found) {
        cout << "NO\n";
        return 0;
    }
    cout << "YES\n";
    string path = "";
    ll y = finish.first, x = finish.second;
    while (y != start.first || x != start.second) {
        char d = path_dir[y][x];
        path.push_back(d);
        if (d == 'U') y += 1;
        else if (d == 'D') y -= 1;
        else if (d == 'L') x += 1;
        else if (d == 'R') x -= 1;
    }
    reverse(path.begin(), path.end());
    cout << path.length() << "\n" << path << "\n";
    return 0;
}
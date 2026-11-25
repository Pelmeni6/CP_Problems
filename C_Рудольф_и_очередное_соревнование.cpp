#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct str {ll score; ll time; ll id;};

bool comp(str& a, str& b){
    if (a.score != b.score) return a.score > b.score;
    if (a.time != b.time) return a.time < b.time;
    return a.id < b.id;
}

void solve(){
    ll n, m, h, ans = 0;
    cin >> n >> m >> h;
    vector<vector<ll>> A(n, vector<ll> (m));
    vector<str> player(n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++) cin >> A[i][j];
    }
    for (int i = 0; i < n; i++) sort(A[i].begin(), A[i].end());
    for (int i = 0; i < n; i++)
    {
        ll w = 0, t = 0;
        player[i].id = i + 1;
        for (int j = 0; j < m; j++)
        {
            w += A[i][j];
            t += w;
            if (w > h) break;
            player[i].score++;
            player[i].time = t;
        }
    }
    sort(player.begin(), player.end(), comp);
    for (int i = 0; i < n; i++)
    {
        if (player[i].id == 1) ans = i + 1;
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
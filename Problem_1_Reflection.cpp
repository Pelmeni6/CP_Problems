#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q, ans = 0;
    cin >> n >> q;
    vector<string> A(n);
    vector<ll> dx = {0, n - 1, 0, n - 1}, dy = {0, 0, n - 1, n - 1};
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < n/2; i++)
    {
        for (int j = 0; j < n/2; j++)
        {
            ll dot_cnt = 0, hash_cnt = 0;
            for (int k = 0; k < 4; k++)
            {
                ll nx = abs(dx[k] - j), ny = abs(dy[k] - i);
                if (A[ny][nx] == '.') dot_cnt++;
                else hash_cnt++;
            }
            ans += min(dot_cnt, hash_cnt);
        }
    }
    cout << ans << '\n';
    while (q--)
    {
        ll r, c;
        cin >> r >> c;
        r--, c--;
        ll dot_cnt = 0, hash_cnt = 0;
        for (int i = 0; i < 4; i++)
        {
            ll nx = abs(dx[i] - c), ny = abs(dy[i] - r);
            if (A[ny][nx] == '.') dot_cnt++;
            else hash_cnt++;
        }
        ans -= min(dot_cnt, hash_cnt);
        if (A[r][c] == '.') dot_cnt--, hash_cnt++, A[r][c] = '#';
        else dot_cnt++, hash_cnt--, A[r][c] = '.';
        ans += min(dot_cnt, hash_cnt);
        cout << ans << '\n';
    }
    
    return 0;
}
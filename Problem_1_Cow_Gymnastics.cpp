#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    freopen("gymnastics.in", "r", stdin); freopen("gymnastics.out", "w", stdout);
    cin.tie(0);
    ll n, k, cnt = 0;
    bool ok;
    cin >> k >> n;
    vector<vector<ll>> A(k, vector<ll> (n + 1));
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < n; j++) {
            int cow;
            cin >> cow;
            A[i][cow] = j; 
        }
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i == j) continue;
            ok = true;
            for (int row = 0; row < k; row++)
            {
                if (A[row][i] <= A[row][j]) continue;
                else{
                    ok = false;
                    break;
                }
            }
            if (ok){
                cnt++;
                // cout << i + 1 << ' ' << j + 1 << '\n';
            }
        }
    }
    cout << cnt;
    return 0;
}
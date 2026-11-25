#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    freopen("cownomics.in", "r", stdin); freopen("cownomics.out", "w", stdout);
    cin.tie(0);
    ll n, m, cnt = 0;
    cin >> n >> m;
    vector<string> A(2 * n);
    for (int i = 0; i < 2 * n; i++) cin >> A[i];
    for (int k = 0; k < m; k++)
    {
        bool ok = true;
        for (int j = 0; j < n; j++)
        {
            for (int i = n; i < 2 * n; i++)
            {
                if (A[i][k] == A[j][k])
                {
                    ok = false;
                    break;
                }
            }
            if (!ok) break;
        }
        if (ok) cnt++;
    }
    cout << cnt;
    return 0;
}
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    freopen("shuffle.in", "r", stdin); freopen("shuffle.out", "w", stdout);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n + 1);
    vector<vector<ll>> ans(4, vector<ll> (n + 1));
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++) cin >> ans[0][i];
    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= n; j++) ans[i][j] = ans[i - 1][A[j]];
    }
    for (int i = 1; i <= n; i++) cout << ans[3][i] << '\n';
    
    return 0;
}
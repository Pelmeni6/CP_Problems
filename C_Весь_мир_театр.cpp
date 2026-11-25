#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll Pascal[61][61];

void precompute(){
    for (int i = 0; i < 61; i++)
    {
        Pascal[i][0] = 1;
        for (int j = 1; j <= i; j++) Pascal[i][j] = Pascal[i - 1][j - 1] + Pascal[i - 1][j];
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    ll n, m, t, ans = 0;
    cin >> n >> m >> t;
    for (int i = 4; i <= n; i++)
    {
        int girl = t - i;
        if (girl >= 1 && girl <= m) ans += Pascal[n][i] * Pascal[m][girl];
    }
    cout << ans;
    return 0;
}
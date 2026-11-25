#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> DP(n + 1, 1);
    DP[0] = 0;
    for (int i = 2; i <= n; i++)
    {
        DP[i] = DP[i - 1] + DP[i - 2];
    }
    cout << DP[n];
    return 0;
}
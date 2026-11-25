#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll solve(ll a, ll b){
    ll res = 0;
    while (a > b) a = (a + 1) / 2, res++;
    return res;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, h, w, ans = 0;
    cin >> n >> m >> h >> w;
    ans = min(solve(n, h) + solve(m, w), solve(n, w) + solve(m, h));
    cout << ans;
    return 0;
}
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n + 1), to(n + 1, 1), from(n + 1, 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (A[i] > A[j]) to[i] = max(to[i], to[j] + 1);
        }
    }
    for (int i = n; i >= 1; i--) 
    {
        for (int j = n; j > i; j--) 
        {
            if (A[i] > A[j]) from[i] = max(from[i], from[j] + 1);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (to[i] > 1 && from[i] > 1) ans = max(ans, to[i] + from[i] - 1);
    }
    cout << ans;
    return 0;
}
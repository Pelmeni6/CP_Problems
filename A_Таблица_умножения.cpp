#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0;
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
    {
        if (k % i == 0 && k / i <= n)
        {
            ans++;
        }
    }
    cout << ans;
    return 0;
}
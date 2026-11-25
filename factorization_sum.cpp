#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    for (ll i = 1; i * i <= n; i++)
    {
        if (n % i == 0){
            ans += i;
            if (i != n / i)ans += (n / i);
        }
    }
    cout << ans;
    return 0;
}
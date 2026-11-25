#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k, a = 0, b = 0;
    cin >> n >> m >> k;
    for (int i = 1; i <= m; i++)
    {
        a = max(a, i % k);
        b = max(b, i / k);
    }
    cout << (a + b) * n;
    return 0;
}
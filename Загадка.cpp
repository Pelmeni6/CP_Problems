#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll s, p;
    cin >> s >> p;
    for (ll i = 1; i <= 1111; i++)
    {
        if (p % i == 0 && (p / i) + i == s) {
            cout << min(i, p / i) << ' ' << max(p / i, i);
            break;
        }
    }
    return 0;
}
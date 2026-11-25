#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, a = 1, b = 1, c = 1;
    cin >> n;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            a = i;
            break;
        }
    }
    for (int i = 2; i * i <= n / a; i++)
    {
        if (i == a) continue;
        if ((n / a) % i == 0)
        {
            b = i;
            break;
        }
    }
    c = n/a/b;
    if (a != b && a != c && b != c && a > 1 && b > 1 && c > 1)
    {
        cout << "YES\n";
        cout << a << ' ' << b << ' ' << c << '\n';
    }
    else cout << "NO\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
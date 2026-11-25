#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, odd_A = 0, odd_B = 0, even_A = 0, even_B = 0;
    string a, b;
    cin >> n >> a >> b;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 1)
        {
            if (a[i] == '1') odd_A++;
            if (b[i] == '1') odd_B++;
        }
        if (i % 2 == 0)
        {
            if (a[i] == '1') even_A++;
            if (b[i] == '1') even_B++;
        }
    }
    if (even_A == even_B && odd_A == odd_B) cout << "YES\n";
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
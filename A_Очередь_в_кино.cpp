#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, t_f = 0, f = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A)
    {
        cin >> i;
    }
    for (int i = 0; i < n; i++)
    {   
        if (A[i] == 25) t_f++;
        if (A[i] == 50) t_f--, f++;
        if (A[i] == 100 && f != 0)
        {
            f--, t_f--;
        }else if (A[i] == 100 && f == 0) t_f -= 3;
        if (t_f < 0)
        {
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
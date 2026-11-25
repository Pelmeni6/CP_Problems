#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, cher = 0, ananas = 0;
    vector<ll> A(9, -1e18);
    cin >> n;
    while (n--)
    {
        ll t, a, b;
        cin >> t >> a >> b;
        if (a <= 4)
        {
            ananas += 100;
            if (t - A[a] <= 10) ananas += 50;
        }
        else
        {
            cher += 100;
            if (t - A[a] <= 10) cher += 50;
        }
        A[a] = t;
    }
    cout << ananas << ' ' << cher;
    return 0;
}
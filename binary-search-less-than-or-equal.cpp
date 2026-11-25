#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, k;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A)cin >> i;
    while (k--)
    {
        ll x;
        cin >> x;
        auto it = lower_bound(A.begin(), A.end(), x+1);
        if (it <= A.begin())
        {
            cout << -1 << '\n';
        }
        else cout << it - A.begin() << '\n';
    }
    
    return 0;
}
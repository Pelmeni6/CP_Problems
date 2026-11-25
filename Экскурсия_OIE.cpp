#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {  
        ll n, m;
        cin >> n >> m;
        vector<ll> A(n);
        for (auto &&i : A) cin >> i;
        set<ll> ans;
        for (int i = 0; i < n; i++)
        {
            ll f = (m - (A[i] + (i + 1)) % m) % m;
            ans.insert(f);
        }
        if (ans.size() < m)
        {
            cout << "YES\n";
        }else cout << "NO\n";
    }

    return 0;
}
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m = 0;
    vector<pair<ll, ll>> A;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            ll x;
            cin >> x;
            if (x){
                m++;
                A.push_back({i + 1, j + 1});
            }
        }
    }
    cout << n << ' ' << m << '\n';
    for (int i = 0; i < m; i++) cout << A[i].first << ' ' << A[i].second << '\n';
    
    return 0;
}
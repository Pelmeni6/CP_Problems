#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n;
    vector<ll> Boys(n);
    for (auto &&i : Boys) cin >> i;
    cin >> m;
    vector<ll> Girls(m)
    for (auto &&i : Girls) cin >> i;
    sort(Boys.begin(), Boys.end()); sort(Girls.begin(), Girls.end());
    vector<ll> pretend(101, 1e18), cnt(101, 0);
    for (int i = 0; i < n; i++)
    {
        /* code */
    }
    
    return 0;
}
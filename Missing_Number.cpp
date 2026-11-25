#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n + 1, 0);
    for (int i = 1; i < n; i++)
    {
        ll x;
        cin >> x;
        A[x]++;
    }
    for (int i = 1; i <= n; i++)
    {
        if (A[i] == 0){
            cout << i;
            return 0;
        }
    }
    
    return 0;
}
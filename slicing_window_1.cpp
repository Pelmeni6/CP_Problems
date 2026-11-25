#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, sum = 0;
    cin >> n >> k;
    vector<ll> A(n + 1);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < k; i++) sum += A[i];
    cout << sum << ' ';
    for (int i = k; i < n ; i++)
    {
        sum += A[i] - A[i - k];
        cout << sum << ' ';
    }
    
    return 0;
}
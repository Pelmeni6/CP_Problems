#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    vector<ll> A(10, 1);
    for (int i = 1; i < 11; i++)
    {
        A[i] *= A[i - 1] * i;
    }
    
    ll n, ans = 1;
    cin >> n;
    string s;
    cin >> s;
    for (int i = 0; i < n; i++)
    {
        ans *= A[s[i] - '0'];
        cout << ans << ' ';
    }
    
    cout << ans;
    return 0;
}
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        ans = (ans | x);
    }
    if (ans)
    {
        cout << "HARD";
    }else cout << "EASY";
    
    return 0;
}
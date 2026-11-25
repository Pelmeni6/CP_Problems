#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    double ans = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        double x;
        cin >> x;
        ans += x;
    }
    cout << ans / n;
    
    return 0;
}
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k;
    cin >> n >> k;
    while (k--)
    {
        if (n % 10 == 0)
        {
            n /= 10;
        }else n--;
        
    }
    cout << n;
    return 0;
}
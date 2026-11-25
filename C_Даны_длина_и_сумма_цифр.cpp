#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, s;
    string ans = "";
    cin >> n >> s;
    if (n > s || s > n * 9){
        cout << -1;
        return 0;
    }
    for (int i = 0; i < n; i++)
    {
        if (n >= 9)
        {
            ans += '9';
        }else ans += (n % 9) + '0';
    }
    cout << 
    return 0;
}
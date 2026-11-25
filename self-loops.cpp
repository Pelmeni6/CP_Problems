#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, freq = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++){
            ll x;
            cin >> x;
            if (x && i == j){
                freq++;
            }
        }
    }
    cout << freq;
    return 0;
}
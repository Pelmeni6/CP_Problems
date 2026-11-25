#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans, h, min;
    cin >> n;
    ans = (n * 45) + (((n - 1) / 2) * 15) + (((n) / 2) * 5);
    h = (ans / 60) + 9;
    min = (ans % 60);
    cout << h << ' ' << min;
    return 0;
}
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void recur(ll n){
    cout << n << ' ';
    if (n == 1) return;
    if (n % 2 == 0) recur(n / 2);
    else recur(3 * n + 1);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    recur(n);
    return 0;
}
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    set<ll> A;
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            A.insert(i); A.insert(n/i);
        }
    }
    for (auto &&i : A)
    {
        cout << i << ' ';
    }
    
    return 0;
}
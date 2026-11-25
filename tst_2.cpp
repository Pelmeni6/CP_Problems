#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, a = 1;
    cin >> n >> k;
    ll b = n;
    for (int i = 1; i < k; i++)
    {
        b = (b + n - 1) % n;
        a = (a + 1) % n;
        if (a == b)
        {
            a++;
        }
        cout << a << ' ';
    }
    cout << a;
    return 0;
}
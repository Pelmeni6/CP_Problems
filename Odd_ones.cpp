#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t, res = 0;
    cin >> t;
    while (t--)
    {
        int x;
        if (cin >> x) res ^= x;
    }
    cout << res;
    return 0;
}
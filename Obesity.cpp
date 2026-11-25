#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll h, w;
    cin >> h >> w;
    if (w * 10000 >= 25 * h * h) cout << "Yes\n";
    else cout << "No\n";
    return 0;
}

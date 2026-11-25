#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll l1, r1, l2, r2;
    cin >> l1 >> r1 >> l2 >> r2;
    if ((r1 >= l2 && l2 >= l1) || (r2 >= l1 && l1 >= l2)){
        cout << "YES";
    }else cout << "NO";
    return 0;
}
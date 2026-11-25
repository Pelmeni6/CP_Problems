#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    double ans, fact = 1;
    for (int i = 1; i <= 10 ; i++)
    {
        ans += (1.0 / fact);
        fact *= i;
    }
    cout << "e = " << ans;
    return 0;
}
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll num = 10000, reg = 10, lett = 15;
    ll priv = num * reg * (lett * lett - 1), publ = num * reg;
    cout << priv + publ << '\n' << priv << '\n' << publ;
    return 0;
}
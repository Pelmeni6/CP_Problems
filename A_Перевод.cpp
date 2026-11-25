#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string a, b;
    cin >> a >> b;
    reverse(b.begin(), b.end());
    if (a == b)
    {
        cout << "YES";
    }else cout << "NO";
    
    return 0;
}
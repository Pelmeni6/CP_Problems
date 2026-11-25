#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    ll low = 0, up = 0;
    cin >> s;
    for (auto &&c : s)
    {
        if (islower(c))
        {
            low++;
        }else up++;
    }
    for (auto &&c : s)
    {
        if (low >= up)
        {
            cout << (char)tolower(c);
        }else cout << (char)toupper(c);
    }
    
    return 0;
}
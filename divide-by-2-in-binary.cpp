#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    if (s.size() == 1)
    {
        cout << 0;
        return 0;
    }
    
    for (int i = 0; i < s.size() - 1; i++)
    {
        cout << s[i];
    }
    
    return 0;
}
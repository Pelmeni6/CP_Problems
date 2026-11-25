#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    for (int i = s.size() - 1; i >= 0; i--)
    {
        if (s[i] == '1')
        {
            s[i] = '0';
        }
        else{
            s[i] = '1';
            break;
        }
    }
    if (s[0] == '0')
    {
        cout << '1';
    }
    cout << s;
    return 0;
}
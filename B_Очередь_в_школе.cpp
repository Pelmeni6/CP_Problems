#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, t;
    string s;
    cin >> n >> t >> s;
    while (t--)
    {
        for (int i = 0; i < n - 1; i++)
        {
            if (s[i + 1] == 'G' && s[i] == 'B') {
                swap(s[i + 1], s[i]);
                i++;
            }
        }
    }
    cout << s;
    return 0;
}
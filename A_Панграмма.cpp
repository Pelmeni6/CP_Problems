#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<int> A(26, 0);
    while (n--)
    {
        char c;
        cin >> c;
        char upper_c = toupper(c); 
        if(upper_c >= 'A' && upper_c <= 'Z') {
            A[upper_c - 'A']++;
        }
    }
    for (auto &&i : A)
    {
        if (i == 0)
        {
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
    return 0;
}
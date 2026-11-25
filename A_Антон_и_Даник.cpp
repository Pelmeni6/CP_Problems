#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<ll> A(2, 0);
    for (int i = 0; i < n; i++)
    {
        char c;
        cin >> c;
        if (c == 'D')
        {
            A[0]++;
        }
        else A[1]++;
    }
    if (A[1] == A[0]) cout << "Friendship\n";
    else if (A[1] < A[0]) cout << "Danik\n";
    else cout << "Anton\n";
    
    return 0;
}
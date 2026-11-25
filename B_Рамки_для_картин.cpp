#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n, ans = 0;
    cin >> n;
    vector<int> A(120, 0);
    while (n--)
    {
        int len;
        cin >> len;
        A[len]++;
    }
    for (auto &&i : A)
    {
        ans+=i/2;
    }
    cout << ans/2;
    return 0;
}
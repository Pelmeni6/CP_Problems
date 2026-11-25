#include<iostream>
#include<vector>
#define ll long long
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<ll> A(n + 1, 0);
    int result = -1;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        A[x]++;
        if (A[x] >= 3) {
            result = x;
        }
    }
    cout << result << "\n";
    return;
}    


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    
    return 0;
}
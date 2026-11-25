#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n, l, r;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    cin >> l >> r;
    l--, r--;
    for (int i = l; i <= r; i++)
    {
        cout << A[i] << ' ';
    }
    
    for (int i = 0; i < n; i++)
    {
        if (i >= l && r >= i) continue;
        else cout << A[i] << ' ';
    }
    
    return 0;
}
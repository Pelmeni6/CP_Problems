#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    long long ans = 1;
    int n;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    sort(A.rbegin(), A.rend());
    ans *= A[0] * A[1] * A[2];
    cout << ans;
    return 0;
}
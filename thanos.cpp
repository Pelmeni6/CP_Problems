#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n, sum1 = 0, sum2 = 0;
    cin >> n;
    vector<int> A(2*n);
    for (int i = 0; i < 2*n; i++) cin >> A[i];
    sort(A.begin(), A.end());
    for (int i = 0; i < n; i++) sum1 += A[i];
    for (int i = n; i < 2*n; i++) sum2 += A[i];  
    if (sum1 != sum2)
    {
        for (int i = 0; i < 2*n; i++) cout << A[i] << ' ';
    }
    else cout << -1;
    return 0;
}
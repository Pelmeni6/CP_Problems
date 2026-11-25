#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n;
    long long sum = 0;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    sort(A.begin(), A.end());
    for (int i = n - 1; i >= 0; i--)
    {
        sum += (A[n-1] - A[i]);
    }
    cout << sum;
    return 0;
}
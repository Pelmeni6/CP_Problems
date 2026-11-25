#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> A(n), B(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    B = A;
    reverse(B.begin(), B.end());
    for (int i = 0; i < n; i++)
    {
        cout << A[i] - B[i] << ' ';
    }
    return 0;
}
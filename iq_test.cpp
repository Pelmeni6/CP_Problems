#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n, cnt;
    cin >> n;
    vector<int> A(n+1);
    for (int i = 1; i < n+1; i++)
    {
        cin >> A[i];
    }
    if (A[1] % 2 != A[n-1] % 2)
    {
        if (A[1] % 2 == A[n] % 2)
        {
            cnt = A[1] % 2;
        }
        else cnt = A[n] % 2;
    }
    else cnt = A[1] % 2;
    for (int i = 1; i < n+1; i++)
    {
        if (A[i] % 2 != cnt)
        {
            cout << i;
            return 0;
        }
    }
    
    return 0;
}
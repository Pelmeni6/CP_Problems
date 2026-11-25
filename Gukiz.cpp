#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> A(n), N(n);
    for(int i = 0; i< n; i++) cin >> A[i];
    for (int i = 0; i < n; i++)
    {
        int cnt = 0;
        for (int j = 0; j < n; j++)
        {
            if (A[j] > A[i])
            {
                cnt++;
            }
        }
        N[i] = 1 + cnt; 
    }
    for (int i = 0; i < n; i++) cout << N[i] << ' ';
    
    return 0;
}
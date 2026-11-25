#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n, d, cnt = 0;
    cin >> n >> d;
    vector<int> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
            {
                continue;
            }
            
            if ((abs(A[i] - A[j])) <= d)
            {
                cnt++;
            }
            
        }
        
    }
    cout << cnt;
    return 0;
}
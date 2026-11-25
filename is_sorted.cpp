#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n, min = 1000000000, min_ind = 0;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < n; i++)
    {
        if (A[i] < min)
        {
            min = A[i];
            min_ind = i + 1;
        }
    }
    cout << min << ' ' << min_ind;
    return 0;
}
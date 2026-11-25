#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> A = {4, 7, 44, 47, 74, 77, 444, 447, 474, 477, 744, 747, 777};
    for (int i = 0; i < A.size() - 1; i++)
    {
        if (n % A[i] == 0)
        {
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}
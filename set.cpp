#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, sumf = 0, sumk = 0;
    cin >> n;
    vector <int> A(n), N(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < n; i++) cin >> N[i];
    for (int i = 0; i < n; i++){
        if(A[i] > N[i]) sumf++;
        else if(A[i] < N[i]) sumk++;
    }
    if(sumf > sumk) cout << "Firdavs";
    else if(sumf < sumk) cout << "Khaled";
    else if(sumf == sumk) cout << "Draw";
    return 0;
}
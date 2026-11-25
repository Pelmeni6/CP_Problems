#include <iostream>
#include <set>
using namespace std;

int main() {
    int n, a;
    cin >> n;
    set<int> A;
    while (n--)
    {
        cin >> a;
        A.insert(a);
    }
    cout << A.size();
    return 0;
}
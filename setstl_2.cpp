#include <iostream>
#include <set>
using namespace std;

int main(){
    int n, m, q, k;
    cin >> n;
    set<int> st;
    while (n--)
    {
        cin >> m;
        st.insert(m);
    }
    cin >> q;
    while (q--)
    {
        cin >> k;
        if (st.count(k))
        {
            cout << "YES\n";
        }
        else cout << "NO\n";
    }
    return 0;
}
#include<iostream>
#include<set>
using namespace std;

int main(){
    int n;
    set<int> st;
    cin >> n;
    while (n--)
    {
        int x;
        cin >> x;
        if (st.count(x)) st.erase(x);
        else st.insert(x);
    }
    cout << st.size() << '\n';
    return 0;
}
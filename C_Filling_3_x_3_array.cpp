#include <bits/stdc++.h>
using namespace std;

int main() {
    int h1,h2,h3,w1,w2,w3;
    cin>>h1>>h2>>h3>>w1>>w2>>w3;

    long long ans=0;

    for(int a=1;a<=30;a++){
        for(int b=1;b<=30;b++){
            for(int d=1;d<=30;d++){
                for(int e=1;e<=30;e++){
                    int c=h1-a-b;
                    int f=h2-d-e;
                    int g=w1-a-d;
                    int h=w2-b-e;
                    int i=h3-g-h;

                    if(c>=1&&f>=1&&g>=1&&h>=1&&i>=1){
                        if(c+f+i==w3) ans++;
                    }
                }
            }
        }
    }

    cout<<ans;
    return 0;
}

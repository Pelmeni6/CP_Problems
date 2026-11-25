#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int road=3;
	vector<int>counts(5,0);
	while(road--)
	{
		int x,y;
		cin>>x>>y;
		counts[x]++;
		counts[y]++;
	}
	bool isfind=true;
	for(int i=1;i<5;i++)
	{
		if(counts[i]==0||counts[i]==3)
		{
			isfind=false;
			break;
		}
	}
	if(isfind) cout<<"YES"<<endl;
	else cout<<"NO"<<endl;
	return 0;
}
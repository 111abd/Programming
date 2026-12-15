#include <bits/stdc++.h>
using namespace std;

int main() 
{
	int t; cin>>t;
	while(t--)
	{
	    int a,b; cin>>a>>b;
	    if(b<a) cout<<"loss"<<endl;
	    else if(b>a)cout<<"profit"<<endl;
	    else cout<<"neutral"<<endl;
	}

}

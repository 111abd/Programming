#include <bits/stdc++.h>
using namespace std;

int main() 
{
	int a,b,c;
	cin>>a>>b>>c;
	
	int sum = a+b+c;
	if(a>=35 && b>=35 && c>=35)
	{
	    if(sum>=120) cout<<"PASS\n";
	    else cout<<"FAIL\n";
	}
	else cout<<"FAIL\n";
	
	

}

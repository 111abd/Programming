#include <bits/stdc++.h>
using namespace std;

int main() 
{
	int cnt=0;
	int t; cin>>t;
	while(t--)
	{
	    string a; cin>>a;
	    for(int i=0; i<a.length(); i++)
	    {
	        if(a[i]=='+'){
	            cnt++; break;
	        }
	        else if(a[i]=='-'){
	            cnt--; break;
	        }
	    }
	    
	}
	cout<<cnt<<endl;
}

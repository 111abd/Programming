#include <bits/stdc++.h>
using namespace std;

int main() 
{
	int t; cin>>t;
	while(t--)
	{
	    multiset< int,greater<int> > ms;
	    for(int i=0; i<3; i++)
	    {
	        int a; cin>>a;
	        ms.insert(a);
	    }
	    
	    auto it= ms.begin();
	    ms.erase(it);
	    
	    int ans = *ms.begin();
	    cout<<ans<<endl;
	}

}

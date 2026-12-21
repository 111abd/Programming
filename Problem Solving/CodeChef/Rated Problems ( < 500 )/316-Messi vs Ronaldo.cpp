#include <bits/stdc++.h>
using namespace std;

int main() 
{
	int a,b,c,d; cin>>a>>b>>c>>d;
	
	int m= a*2+b;
	int r=c*2+d;
	
	if(m>r) cout<<"messi\n";
	else if(r>m) cout<<"ronaldo\n";
	else cout<<"equal\n";

}

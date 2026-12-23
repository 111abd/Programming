#include <bits/stdc++.h>
using namespace std;

int main() 
{
	int a; cin>>a;
	if(a<3) cout<<"gold\n";
	else if(a>=3 && a<6) cout<<"silver\n";
	else if(a>=6) cout<<"bronze\n";
}

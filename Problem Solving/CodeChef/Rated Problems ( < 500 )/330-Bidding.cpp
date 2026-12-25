#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    while (t--)
    {
        int a[3];
        for(int i=0; i<3; i++)
        {
            cin>>a[i];
        }
        int ans=*max_element(a, a+3);
        
        if(ans==a[0]) cout<<"Alice"<<endl;
        else if(ans==a[1]) cout<<"Bob"<<endl;
        else if(ans==a[2]) cout<<"Charlie"<<endl;
        
        }
}

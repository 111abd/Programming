#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    while (t--)
    {
        int a; cin >> a;
        
        if(a<3) cout<<"light\n";
        else if(a>=3 && a<7) cout<<"moderate\n";
        else if(a>=7) cout<<"heavy\n";
    }
}

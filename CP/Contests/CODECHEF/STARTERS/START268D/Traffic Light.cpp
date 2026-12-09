#include <bits/stdc++.h>
using namespace std;

int main() {
    int g, r, t;
    cin >> g >> r >> t;
    int g1 = g, r1 = r;
    r = g + r;

    if (t < g){
        cout << "GREEN\n";
    } 
    else if (t < r){
        cout << "RED\n";
    }
    else 
    {
        for (int i = 1;; i++) 
        {
            if (i % 2 != 0) 
            {
                g = r + g1;
                if (t < g) {
                    cout << "GREEN\n";
                    break;
                }
            } 
            else 
            {
                r = g + r1;
                if (t < r) {
                    cout << "RED\n";
                    break;
                }
            }
        }
    }
    return 0;
}

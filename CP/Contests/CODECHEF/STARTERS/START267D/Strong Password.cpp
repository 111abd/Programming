#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {


        int n; cin >> n;
        string a;cin >> a;

        int cnt = 0;
        for (int i = 0; i < n;)
        {
            for (int j = i + 1; j < n;)
            {
                if (a[j] == a[i] && a[j + 1] == a[i])
                {
                    cnt++;
                    i = j + 1;
                    break;
                }
                else {
                    break;
                }
            }
            i++;
        }
        cout << cnt << endl;
    }
}

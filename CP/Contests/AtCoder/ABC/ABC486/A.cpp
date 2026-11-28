#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    string a;
    cin >> a;
    for (int i = 0; i < a.length(); i++)
    {
        if (a[i] == 'A')
        {
            cout << "Alpha ";
        }
        else if (a[i] == 'B')
        {
            cout << "Bravo ";
        }
        else if (a[i] == 'C')
        {
            cout << "Charlie ";
        }
    }
}

int main()
{
    int test_cases = 1;
    // cin >> test_cases;

    while (test_cases--)
    {
        solve();
    }

    return 0;
}

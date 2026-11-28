#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, m;
    cin >> n >> m;
    int a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    while (m--)
    {
        int x, y;
        cin >> x >> y;
        for (int i = 0; i < n; i++)
        {
            if (a[i] == x)
            {
                a[i] = y;
            }
        }
    }
    sort(a, a + n);
    for (auto i : a)
    {
        cout << i << " ";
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

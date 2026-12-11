#include <bits/stdc++.h>
using namespace std;
void solve()
{
  int n; cin >> n;
  int a[n];
  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
  }
  multiset <int> v;

  for (int i = 0; i < n; i++)
  {
    if (a[i] == 2 || a[i] == 5 || a[i] == 8 || a[i] == 11 || a[i] == 14)
    {

    }
    else {
      v.insert(a[i]);
    }
  }

  if (v.empty())
  {
    cout << -1 << endl;
  }

  else cout << *v.begin() << endl;
}


int main()
{
  int test = 1;
  cin >> test;
  while (test--)
  {
    solve();
  }
  return 0;
}

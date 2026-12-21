#include <bits/stdc++.h>
using namespace std;
void solve()
{
  int n, k; cin >> n >> k;
  vector<int> v;
  int sum = 0;
  for (int i = 0; i < n; i++)
  {
    int e; cin >> e;
    v.push_back(e);

  }
  int tar = v[k - 1]; 

  for (int i = 0; i < n; i++)
  {
    if (v[i] >= tar && v[i] > 0) sum++;
  }
  cout << sum;

}


int main()
{
  int test = 1;
  // cin >> test;
  while (test--)
  {
    solve();
  }

  return 0;
}

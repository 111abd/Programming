#include <bits/stdc++.h>
using namespace std;
void solve()
{
  int n; cin >> n;
  vector< int> v;
  int sum = 0;

  v.push_back(1);
  v.push_back(1);
  v.push_back(0); 
  // v[2] = 0; accessing out of bound memory; need to pushback/create 2nd index then initialize.

  if (n == 1) {
    cout << v[0] << endl;
  }
  else if (n == 2) {
    cout << 2 << endl;
  }
  else {
    for (int i = 2; i < n; i++)
    {
      v[i] = v[i - 2] + v[i - 1];
      v.push_back(v[i]); // extending the vector with value v[i]
    }

    for (int i = 0;i < n; i++) {
      sum += v[i];
    }
    cout << sum << endl;
  }
}


int main()
{
  int test = 1;
  //cin >> test;
  while (test--)
  {
    solve();
  }

  return 0;
}


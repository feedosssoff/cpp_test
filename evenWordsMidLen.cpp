#include <bits/stdc++.h>
using namespace std;

int main()
{
  string s;
  while (cin >> s)
  {
    if ((int)s.size%2 == 0)
      cout << s.substr(0, (int)s.size()/2) << (int)s.size() << s.substr((int)s.size()/2, (int)s.size()) << endl;
    else
      cout << s << endl;
  }
}

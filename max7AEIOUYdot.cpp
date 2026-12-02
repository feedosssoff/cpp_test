#include <bits/stdc++.h>
using namespace std;

int main()
{
  int cnt = 0;
  int res = 0;
  string s; cin >> s;

  int l = 0;
  for(int i = 0; i < (int)s.size(); i++)
  {
    if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U' || s[i] == 'Y') cnt++;
    while (cnt > 7)
    {
      if (s[l] == 'A' || s[l] == 'E' || s[l] == 'I' || s[l] == 'O' || s[l] == 'U' || s[l] == 'Y')
        cnt--;
      l++;
    }
    
    if (s[i] == '.')
    {
      res = max(res, i-l);
      l = i+1;
      cnt = 0;
    }
    else
      res = max(res, i-l+1);
  }

  cout << res << endl;
}

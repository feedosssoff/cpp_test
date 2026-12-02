#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
  string s;
  cin >> s;
  
  int last_a = -1;
  int last_d = -1;
  int max_len = 0;
  
  for (int i = 0; i < int(s.length()); ++i) {
    if (s[i] == 'A')
    {
      if (last_d > last_a)
      {
        max_len = max(max_len, i - last_d + 1);
      }
      last_a = i;
    } 
    else if (s[i] == 'D')
    {
      if (last_a > last_d)
      {
        max_len = max(max_len, i - last_a + 1);
      }
      last_d = i;
    }
  }
  
  cout << max_len << endl;
  
  return 0;
}

#include <iostream>
#include <string>
#include <sstream>

using namespace std;

int main() {
  string line;
  getline(cin, line);
  
  stringstream ss(line);
  string word;
  
  while (ss >> word) {
    int len = int(word.size());
    if (!bool(len % 2)) {
      word.insert(len / 2, to_string(len));
    }
    cout << word << '\n';
  }
  
  return 0;
}

# cpp_test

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
if (s[i] == 'A') {
if (last_d > last_a) {
max_len = max(max_len, i - last_d + 1);
}
last_a = i;
} else if (s[i] == 'D') {
if (last_a > last_d) {
max_len = max(max_len, i - last_a + 1);
}
last_d = i;
}
}

cout << max_len << endl;

return 0;
}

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

#include <string>

using namespace std;

bool notation(string& s) {
if (s.empty()) {
return false;
}

for (char c : s) {
if (c < '0' || c > '6') {
return false;
}
}

long long bb = 0;
for (char c : s) {
bb = bb * 7 + (c - '0');
}
if (bb <= 0) {
return false;
}

string converted = to_string(bb);

if (converted == s) {
return false;
}

s = converted;
return true;
}

int transform(string& s) {
int rg = 0;
string result = "";
string currentWord = "";

for (char c : s) {
if (c == ' ' || c == '.') {
if (!currentWord.empty()) {
if (notation(currentWord)) {
rg++;
}
result += currentWord;
currentWord.clear();
}
result += c;
} else {
currentWord += c;
}
}

s = result;
return rg;
}


#include<bits/stdc++.h>
using namespace std;

int main() {
int cnt = 0;
int ans = 0;
string s; cin >> s;
int l = 0;
for (int i = 0; i < (int)s.size(); ++i) {
if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U' || s[i] == 'Y') cnt++;
while (cnt > 7) {
if (s[l] == 'A' || s[l] == 'E' || s[l] == 'I' || s[l] == 'O' || s[l] == 'U' || s[l] == 'Y') {
cnt--;
}
l++;
}

if (s[i] == '.') {
ans = max(ans, i - l);
l = i + 1;
cnt=0;
} else {
ans = max(ans, i - l + 1);
}
}
cout << ans;
}


#include <iostream>
#include <string>
#include <sstream>
#include <vector>

using namespace std;

int main()
{
string input, word;
getline(cin, input);
stringstream ss {input};
vector<string> words;
const string digits {"0123456789"};

while (ss >> word)
words.push_back(word);

for (size_t i {0}; i < words.size(); ++i)
{
string w {words[i]}, new_w;
long long cnt {0};
bool has_digits {false};

for (char sim : w)
{
if (digits.find(sim) == string::npos)
new_w.push_back(sim);
else
{
cnt += static_cast<long long>(sim - '0');
has_digits = true;
}
}

if (has_digits)
new_w.append(to_string(cnt));

words[i] = new_w;
}

for (const string& el : words)
cout << el << endl;

return 0;
}

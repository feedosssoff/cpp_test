#include <bits/stdc++.h>
using namespace std;

bool notation(string &w) {
    if (w.empty() || w[0] < '1' || w[0] > '6') return false;
    long long val = 0;
    for (char c : w) {
        if (c < '0' || c > '6') return false;
        val = val * 7 + (c - '0');
    }
    string dec = to_string(val);
    if (dec == w) return false;
    w = dec;
    return true;
}

int transform(string &s) {
    int cnt = 0;
    string res = "", w = "";
    for (char c : s) {
        if (c == ' ' || c == '.') {
            if (notation(w)) cnt++;
            res += w + c;
            w = "";
        } else {
            w += c;
        }
    }
    s = res;
    return cnt;
}

int main() {
    string s;
    getline(cin, s);
    cout << transform(s) << '\n' << s << '\n';
    return 0;
}

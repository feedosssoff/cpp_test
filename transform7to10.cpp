#include <string>
#include <iostream>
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
        if (c == ' ' || c == '.')
        {
            if (!currentWord.empty()) {
                if (notation(currentWord))
                {
                    rg++;
                }
                result += currentWord;
                currentWord.clear();
            }
            result += c;
        }
        else
        {
            currentWord += c;
        }
    }

    s = result;
    return rg;
}

int main() {
    string s;
    getline(cin, s);
    cout << transform(s) << '\n' << s << '\n';
    return 0;
}

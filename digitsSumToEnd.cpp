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

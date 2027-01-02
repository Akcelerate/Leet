#include<iostream>
#include <string>
#include<vector>
#include<unordered_map>

class Solution {
public:
    std::unordered_map<char, std::vector<char>> letter = {
        {'2', {'a', 'b', 'c'}}
        , {'3', {'d', 'e', 'f'}}
        , {'4', {'g', 'h', 'i'}}
        , {'5', {'j', 'k', 'l'}}
        , {'6', {'m', 'n', 'o'}}
        , {'7', {'p', 'q', 'r', 's'}}
        , {'8', {'t', 'u', 'v'}}
        , {'9', {'w', 'x', 'y', 'z'}}};

    string s = "";
    std::vector<std::string> result;
    std::vector<std::string> letterCombinations(std::string digits) {
        if (digits.empty()) {
            if (s == "") return {};
            //cout << " : " << s << endl;
            result.push_back(s);
            return {};
        }

        for (auto& l : letter[digits[0]]) {
            s += l;
            letterCombinations(digits.substr(1));
            s.pop_back();
        }

        return result;
    }
};

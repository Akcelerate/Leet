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

    std::vector<std::string> letterCombinations(std::string digits) {

        if (digits.empty()) return {""};

        std::vector<std::string> result;
        char s = digits[0];

        digits.erase(digits.begin());
        //digits.erase(<position>, <count>) also works

        for (auto& let : letter[s]) {
            for (auto& l : letterCombinations(digits)) {
                result.push_back(std::string{let} + l);
            }
        }

        return result;
    }
};

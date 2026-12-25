#include<bits/stdc++.h>
using namespace std;
class Solution {
    public:
    string lower_case(string s) {
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= 'A' && s[i] <= 'Z') {
                s[i] = static_cast<char>(s[i] + 32);
            }
        }
        return s;
    }
    int lengthOfLongestSubsrting_lowercase_alphabets(string s) {
        int l = s.length();
        if (l == 0) return 0;
        else if (l == 1) return 1;
        s = lower_case(s);
        char tracker[26] = {};
        int n = 0;
        int m = 0;
        int x;
        for (int i = 0; i < l; i++) {
            for (int j = i; j < l; j++) {
                x = int(s[j]) - 97;
                if (tracker[x] == s[j]) {
                    if (n > m) m = n;
                    n = 0;
                    for (int k = 0; k < 26; k++) {
                        tracker[k] = ' ';
                    }
                    break;
                }
                else if (j == l-1) {
                    return (++n > m) ? n : m;
                }
                else {
                    tracker[x] = s[j];
                    n++;
                }
            }
        }
        return m;
    }
};

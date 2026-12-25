class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = s.length();
        if (!l) return 0;
        if (l == 1) return 1;

        bitset<128> tracker;
        int x; int n = 0; int m = 0;
        for (int i = 0; i < l; i++) {
            for (int j = i; j < l; j++) {
                x = int(s[j]);
                if (tracker[x]) {
                    if (n > m) m = n;
                    n = 0;
                    for (int k = 0; k < 128; k++) {
                        tracker[k] = false;
                    }
                    break;
                }
                else if (j == l-1) {
                    return (++n > m) ? n : m;
                }
                else {
                    tracker[x] = true;
                    n++;
                }
            }
        }
        return m;
    }
};

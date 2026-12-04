class Solution {
public:
    int firstMatchingIndex(string s) {
        for (int i = 0, n = s.size(); i < n; i++)
            if (s[i] == s[n - 1 - i]) return i;
        return -1;
    }
};
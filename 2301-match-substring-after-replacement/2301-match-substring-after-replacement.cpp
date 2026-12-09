class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        int n = s.length();
        int m = sub.length();
        if (m > n) return false;

        bool canReplace[256][256] = {false};
        for (int c = 0; c < 256; c++) {
            canReplace[c][c] = true;
        }
        for (const auto& mp : mappings) {
            canReplace[(unsigned char)mp[0]][(unsigned char)mp[1]] = true;
        }

       for (int i = 0; i <= n - m; i++) {
            bool matched = true;
            for (int j = 0; j < m; j++) {
                if (!canReplace[(unsigned char)sub[j]][(unsigned char)s[i + j]]) {
                    matched = false;
                    break;
                }
            }
            if (matched) return true;
        }

        return false;
    }
};
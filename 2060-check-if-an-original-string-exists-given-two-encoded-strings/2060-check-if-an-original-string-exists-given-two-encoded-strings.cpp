class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();

        const int OFFSET = 10000;
        const int WIDTH = 20001;

        unordered_map<int, bool> memo;

        function<bool(int, int, int)> dfs =
            [&](int i, int j, int diff) -> bool {

            if (i == n && j == m) {
                return diff == 0;
            }

            int key = (i * 41 + j) * WIDTH + diff + OFFSET;

            if (memo.count(key)) {
                return memo[key];
            }

            bool result = false;

            if (i < n && isdigit(s1[i])) {
                int value = 0;

                for (int k = i; k < min(i + 3, n); k++) {
                    if (!isdigit(s1[k])) {
                        break;
                    }

                    value = value * 10 + s1[k] - '0';

                    if (dfs(k + 1, j, diff + value)) {
                        result = true;
                        break;
                    }
                }
            }

            if (!result && j < m && isdigit(s2[j])) {
                int value = 0;

                for (int k = j; k < min(j + 3, m); k++) {
                    if (!isdigit(s2[k])) {
                        break;
                    }

                    value = value * 10 + s2[k] - '0';

                    if (dfs(i, k + 1, diff - value)) {
                        result = true;
                        break;
                    }
                }
            }

            if (!result && diff > 0 && j < m
                    && isalpha(s2[j])) {
                result = dfs(i, j + 1, diff - 1);
            }

            if (!result && diff < 0 && i < n
                    && isalpha(s1[i])) {
                result = dfs(i + 1, j, diff + 1);
            }

            if (!result && diff == 0 && i < n && j < m
                    && isalpha(s1[i]) && isalpha(s2[j])
                    && s1[i] == s2[j]) {
                result = dfs(i + 1, j + 1, 0);
            }

            memo[key] = result;
            return result;
        };

        return dfs(0, 0, 0);
    }
};
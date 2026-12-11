class Solution {
public:
    bool canMakeSubsequence(string word2, string word1) {
        int matched = 0, j = word2.size() - 1;
        vector<int> suffixMatches(word1.size(), 0);

        for (int i = word1.size() - 1; i >= 0; i--) {
            suffixMatches[i] = matched;
            if (j >= 0 && word1[i] == word2[j]) {
                j--;
                matched++;
            }
        }

        bool replaced = false;
        vector<int> ans;

        for (int i = 0, j = 0; i < word1.size() && j < word2.size(); i++) {
            if (word1[i] != word2[j]) {
                if (!replaced && suffixMatches[i] >= word2.size() - j - 1) {
                    replaced = true;
                    ans.push_back(i);
                    j++;
                }
            } else {
                ans.push_back(i);
                j++;
            }
        }

        return ans.size() == word2.size();
    }
};
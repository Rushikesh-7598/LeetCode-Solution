class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) 
    {
        string tmp;

        for(int i = 0; i < words.size(); i++)   
        {
            tmp += words[i];

            if(tmp == s)
                return true;
        }

        return false;
    }
};
class Solution {
public:
    bool compareWord(string s, int index, string word)
    {
        int i = 0;
        for(; i < word.size() && index < s.size() ; i++)
        {
            if(s[index] == word[i])
            {
                index++;
            }
            else
            {
                return false;
            }
        }
        return index <= s.size() && i == word.size();
    }
    bool wordBreak(string s, vector<vector<string>>& wordCounts, int index, vector<int>& memo)
    {
        if(index == s.size())
        {
            return true;
        }
        if(memo[index]!= -1)
        {
            return memo[index] == 0 ? false : true;
        }
        int ind = (int)(s[index] - 'a');
        vector<string>words = wordCounts[ind];
        if(words.empty())
        {
            memo[index] = 0;
            return false;
        }
        bool ans = false;
        for(int i = 0 ; i < words.size() ; i++)
        {
            string word = words[i];
            bool cmp = compareWord(s, index, word);
            if(cmp)
            {
                int len = word.size();
                ans = ans || wordBreak(s, wordCounts, index + len, memo);
                if(ans){
                    memo[index] = 1;
                    return true;
                }
            }
        }
        memo[index] = 0;
        return false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        // at every char, I check whether the start of the word and the current letter of the char is the same, and then compare the whole word, then recursively try to do this for all scenarios where this might match, then return the answer from all the possible scenarios

        vector<vector<string>>wordCounts(26, vector<string>());
        int len = s.size();
        vector<int>memo(len, -1);
        for(int i = 0 ; i < wordDict.size(); i++)
        {
            int index = (int)(wordDict[i][0] - 'a');
            wordCounts[index].push_back(wordDict[i]);
        }
        return wordBreak(s, wordCounts, 0, memo);
    }

    // string s has a length of K
    // wordDict has max word length of M, number of words are N
    // K*M*N

    // O(M*N)
};
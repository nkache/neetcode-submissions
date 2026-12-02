class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> wordSet(wordList.begin(), wordList.end());
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        int sl = beginWord.length();

        while (!q.empty())
        {
            auto current = q.front();
            if (current.first == endWord) return current.second;
            q.pop();

            for (int i=0; i<sl; i++)
            {
                for (char c = 'a'; c <= 'z'; c++) {
                    string temp = current.first;
                    if (temp[i] == c) continue;

                    temp[i] = c;
                    
                    if (wordSet.count(temp)) 
                    {
                        if (temp == endWord) return current.second + 1;
                        q.push({temp, current.second + 1});
                        wordSet.erase(temp);
                    }
                }
            }
        }

        return 0;
    }
};

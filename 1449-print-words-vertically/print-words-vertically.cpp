class Solution {
public:
    vector<string> printVertically(string s) {
        vector<string> words;
        string word;
        int maxlen = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] != ' ') {
                word += s[i];
            } else {
                words.push_back(word);
                maxlen = max(maxlen, (int)word.size());
                word = "";
            }
        }
        words.push_back(word);
        maxlen = max(maxlen, (int)word.size());

        int n = words.size();
        vector<vector<char>> mat(maxlen, vector<char>(n, ' '));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < words[i].size(); j++) {
                mat[j][i] = words[i][j];
            }
        }
        vector<string> ans;
        for (int i = 0; i < maxlen; i++) {
            string temp = "";
            for (int j = 0; j < n; j++) {
                temp += mat[i][j];
            }
            while (!temp.empty() && temp.back() == ' ') {
                temp.pop_back();
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
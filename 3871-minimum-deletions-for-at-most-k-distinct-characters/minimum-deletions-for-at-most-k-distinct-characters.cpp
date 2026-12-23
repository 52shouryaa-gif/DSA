class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        for (int i = 0; i < s.size(); i++) {
            freq[s[i]]++;
        }

        vector<int> v;

        for (auto it : freq) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

      if(k>=v.size()) return 0;
      int cnt = 0;
      
      for(int i = 0 ; i < v.size() - k ; i++){
        cnt += v[i];
      }

        return cnt;
    }
};
class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string,vector<string>> mp;
        for (int i = 0; i < n; i++) {
            string a = strs[i];
            vector<int> temp(26, 0);
            for (int j = 0; j < strs[i].length(); j++) {
                int b = a[j] - 'a';
                temp[b]++;
            }
            string s;
            for (int j = 0; j < 26; j++) {
                s += to_string(temp[j]);
                s.push_back('#');
               
            }
             mp[s].push_back(a);
        }
        vector<vector<string>> ans;
        for (auto& it : mp) {
            ans.push_back(it.second);
        }
        return ans;
    }
};

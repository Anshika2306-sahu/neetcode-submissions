class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;

        for (string& s : strs) {
            // 1. Har naye word ke liye 0 se bhara hua 26-size array
            int freq[26] = {0};
            for (char c : s) {
                freq[c - 'a']++;
            }

            // 2. Is array se ek unique key banao (e.g. "#1#0#0#0#1#...")
            string key = "";
            for (int i = 0; i < 26; i++) {
                key += "#" + to_string(freq[i]);
            }

            // 3. Same key wale saare words ek hi group mein
            mp[key].push_back(s);
        }

        // 4. Map ki saari values (groups) nikaal kar answer mein daalo
        vector<vector<string>> ans;
        for (auto& entry : mp) {
            ans.push_back(move(entry.second));
        }

        return ans;
    }
};
class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        int st = 0;
        int end = 0;
        int n = s.length();
        int maxi = 0;

        while (end < n) {
            if (mp.find(s[end]) == mp.end()) {
                mp[s[end]] = end;
                maxi = max(maxi, (end - st + 1));
                end++;
            } else {
                int a = mp[s[end]];
                st = max(st, a+1);
                maxi = max(maxi, (end - st +1));
                
                
                
                mp[s[end]] = end;
                end++;
            }
        }
        return maxi;
    }
};

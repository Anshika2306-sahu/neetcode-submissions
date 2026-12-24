class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        int maxfreq = 0;
        int ans = 0;
        int st = 0;
        vector<int> count(26, 0);
        for(int end = 0; end < n; end ++){
            count[s[end]-'A']++;
            maxfreq = max(maxfreq, count[s[end] - 'A']);

            while(end - st + 1 - maxfreq > k){
                count[s[st]-'A']--;
                st++;
            }
            ans = max(ans, end-st+1);
        }
        return ans;

    }
};

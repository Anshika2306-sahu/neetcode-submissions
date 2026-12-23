class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.length();
        int m = s2.length();
        if (m < n) return false;
        vector<int> ans(26, 0);
        for (int i = 0; i < n; i++) {
            int x = s1[i] - 'a';
            ans[x]++;
        }
        vector<int> temp(26, 0);
        for (int i = 0; i < n; i++) {
            int x = s2[i] - 'a';
            temp[x]++;
        }
    
        int st = 0;
        int end = n - 1;
        while (end < m) {
            if (ans == temp)
                return true;
            else {
                int x = s2[st] - 'a';
                temp[x]--;
                st++;
                end++;
                if(end < m){
                int y = s2[end] - 'a';
                temp[y]++;
                }
            }
        }
        return false;
    }
};

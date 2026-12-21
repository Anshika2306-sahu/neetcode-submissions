class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        if(nums.empty())return 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            s.insert(nums[i]);
        }
        int maxi = 1;
        for (int i = 0; i < n; i++) {
            int a = nums[i];
            int count = 1;
            if(s.find(a-1) == s.end()){
                s.erase(a);
            while (s.find(a + 1) != s.end()) {
                count++;
                s.erase(a+1);
                a = a + 1;
            }
            }
            maxi = max(maxi, count);
        }
        return maxi;
    }
};

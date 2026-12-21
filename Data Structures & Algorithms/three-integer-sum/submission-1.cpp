class Solution {
   public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int> temp;
        int n = nums.size();
        int save = INT_MAX;

        temp = nums;
        int m = temp.size();
        vector<vector<int>> ans;
        int prev = INT_MIN;
        for (int i = 0; i < m; i++) {
            int st = i + 1;
            int end = temp.size() - 1;

            if (nums[i] == prev) {
                continue;
            }
            while (st < end) {
                int sum = temp[i] + temp[st] + temp[end];
                if (sum == 0) {
                    vector<int> tempo;
                    tempo.push_back(temp[i]);
                    tempo.push_back(temp[st]);
                    tempo.push_back(temp[end]);
                    ans.push_back(tempo);
                    while (st < end && nums[st] == nums[st + 1]) st++;
                    while (st < end && nums[end] == nums[end - 1]) end--;
                    st++;
                    end--;

                } else if (sum < 0) {
                    st++;
                } else {
                    end--;
                }
                prev = nums[i];
            }
        }
        return ans;
    }
};

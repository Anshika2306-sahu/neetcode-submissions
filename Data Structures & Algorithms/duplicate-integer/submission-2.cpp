class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int save = INT_MAX;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == save){
                return true;
            }
            save = nums[i];
        }
        return false;
    }
};
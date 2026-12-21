class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        vector<int> ans;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            if(mp.find(nums[i]) == mp.end()){
                mp[nums[i]]=i;
            }
        }
        for(int i=0; i<n; i++){
            if(mp.find(target-nums[i]) != mp.end()){
                int a = mp[target-nums[i]];
                if(a != i){
                    
                    ans.push_back(a);
                    ans.push_back(i);
                    sort(ans.begin(),ans.end());
                    return ans;               
                }
            }
        }
        return ans;

    }
};

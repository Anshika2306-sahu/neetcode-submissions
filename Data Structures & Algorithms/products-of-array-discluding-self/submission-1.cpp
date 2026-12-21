class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int a = 1;
        int n = nums.size();
        int zero = 0;
        for (int i = 0; i < nums.size(); i++){
            if(nums[i] == 0){ 
            zero ++;
            continue;
            }
            a = a*nums[i];
        }
        vector<int>ans(n);
       
        for(int i = 0; i<n ; i++){
            if(zero == 1){
                if(nums[i] == 0){
                    ans[i] = a;
                }
                else{
                    ans[i] = a*0;
                }

            }
            else if(zero >= 2){
                ans[i] = 0;
            }
            else{
            ans[i]=(a/nums[i]);
            }
        }
        return ans;

    }
};

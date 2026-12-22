class Solution {
   public:
    int search(vector<int>& nums, int target) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }
        int st = 0;
        int end = nums.size()-1;

        int mid = (end - st) / 2 + st ;
        while (st <= end ) {
            if (nums[mid] == target) {
                return mid;
            }
            else if (nums[mid] < target){
                st = mid + 1;
            }
            else{
                end = mid - 1;
            }
            mid = ((end - st) / 2 )+ st ;

        }
        return -1;
    }
};

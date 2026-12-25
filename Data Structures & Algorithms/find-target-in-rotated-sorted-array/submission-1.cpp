class Solution {
   public:
    int search(vector<int>& nums, int target) {
        int st = 0;
        int end = static_cast<int>(nums.size()) - 1;

        while (st <= end) {
            int mid = (end - st) / 2 + st;
            if (nums[mid] == target) {
                return mid;
            }

            // Left half sorted hai
            if (nums[st] <= nums[mid]) {
                if (nums[st] <= target && target < nums[mid]) {
                    end = mid - 1;
                } else {
                    st = mid + 1;
                }
            }
            // Right half sorted hai
            else {
                if (nums[mid] < target && target <= nums[end]) {
                    st = mid + 1;
                } else {
                    end = mid - 1;
                }
            }
        }

        return -1;
    }
};
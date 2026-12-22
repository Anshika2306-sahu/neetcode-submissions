class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int st = 0;
        int l = matrix.size();
        int w = matrix[0].size();
        int end = (l * w )- 1;
        int mid = (end - st) / 2 + st;
        while(st <= end){
            int row = mid / w;
            int col = mid % w;
            if(matrix[row][col] == target){
                return true;
            }
            else if(matrix[row][col] < target){
                st = mid + 1;
            }
            else {
                end = mid - 1;
            }
            mid = (end - st )/ 2 + st;

        }
        return false;
        
    }
};

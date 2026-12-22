class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        long long int sum = 0;
        int n = piles.size();
        for(int i = 0; i < n; i++){
            sum += piles[i];

        }
        long long int st = 1;
        long long int end = sum;
        long long int mid = (end - st) / 2 + st;
        long long int mini = INT_MAX;
        while(st <= end){
            int count = 0;
            for(int i = 0; i < n; i++){
                if(piles[i] % mid != 0)
                count += (piles[i] / mid) +1;
                else count+= piles[i] / mid;
            }
            if(count > h){
                st = mid + 1;
            }
            else{
                mini = min(mid, mini);
                end = mid - 1;
            }
            mid = (end - st) / 2 + st;
        }
        return mini;

    }
};

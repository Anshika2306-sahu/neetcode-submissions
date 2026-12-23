class Solution {
public:
    int trap(vector<int>& height) {
        vector<int> pref;
        vector<int> suffi;
        int h = height.size();
        int x = 0;
        for(int i = 0; i < h; i++){
            x = max(x, height[i]);
            pref.push_back(x);
        }
        x = 0;
        for(int i = h-1; i >= 0; i--){
            x = max(x, height[i]);
            suffi.push_back(x);
        }
        reverse(suffi.begin(), suffi.end());
        int total = 0;
        for(int i = 0; i < h; i++){
            int l = pref[i];
            int w = suffi[i];
            total += min(l,w) - height[i];
        }
        return total;
    }
};

class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> need;
        unordered_map<char, int> win;
        int m = t.length();
        int n = s.length();

        for (int i = 0; i < m; i++) {
            need[t[i]]++;
        }

        int required = need.size();
        int st = 0;
        int bestlen = INT_MAX;
        int beststart = 0;
        int formed = 0;

        for (int end = 0; end < n; end++) {
            char c = s[end];
            win[c]++;
            if (need.count(c) && win[c] == need[c]) {
                formed++;
            }

            while (st <= end && formed == required) {
                int len = end - st + 1;
                if (len < bestlen) {
                    bestlen = len;
                    beststart = st;
                }

                char leftChar = s[st];
                win[leftChar]--;
                if (need.count(leftChar) && win[leftChar] < need[leftChar]) {
                    formed--;
                }
                st++;
            }
        }

        return (bestlen == INT_MAX) ? "" : s.substr(beststart, bestlen);
    }
};
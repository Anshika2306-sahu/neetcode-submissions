class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        array<int, 26> freq{};
        int maxFreq = 0;

        for (char c : tasks) {
            int idx = c - 'A';
            freq[idx]++;
            maxFreq = max(maxFreq, freq[idx]);
        }

        int maxCount = 0;
        for (int f : freq) {
            if (f == maxFreq) maxCount++;
        }

        int frames = (maxFreq - 1) * (n + 1) + maxCount;
        return max(static_cast<int>(tasks.size()), frames);
    }
};
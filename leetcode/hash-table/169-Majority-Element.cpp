class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        int n = nums.size();

        // 1. Count frequencies
        for (int x : nums) {
            freq[x]++; 
        }

        // 2. Find element with frequency > n/2
        for (const auto& it : freq) {
            if (it.second > n / 2) {
                return it.first;
            }
        }

        return -1; // Fallback return for compiler safety
    }
};
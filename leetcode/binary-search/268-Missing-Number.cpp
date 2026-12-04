class Solution {
public:
    int missingNumber(vector<int>& nums) {
       int n = nums.size();
       int sum = 0;
       int x = n*(n+1)/2;
       for(auto it : nums){
            sum = sum+it;
       }
       int ans = x-sum;
       return ans;
    }
};
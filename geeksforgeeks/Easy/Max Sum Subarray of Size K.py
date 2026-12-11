class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        int sum = 0;
        for(int j=0;j<k;j++){
            sum = sum + arr[j];
        }
        int max_sum = sum;
        for(int i=1; i <= n-k; i++){
            sum = sum-arr[i-1]+arr[k+i-1];
            max_sum = max(sum, max_sum);
        }
        return max_sum;
    }
};
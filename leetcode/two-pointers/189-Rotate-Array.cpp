class Solution {
public:
    void reverse(vector<int>& nums, int i1, int i2){
        int i=i1;
        int j=i2;
        while(i<j){
            swap(nums[i],nums[j]);
            i++;
            j--;
        }
    }
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        reverse(nums, 0, n-1);
        reverse(nums, 0, k-1);
        reverse(nums, k, n-1);   
    }
};
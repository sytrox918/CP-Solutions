class Solution {
  public:
    vector<int> intersection(vector<int> &arr1, vector<int> &arr2) {
        int m = arr1.size();
        int n = arr2.size();
        vector<int> ans;
        int i = 0, j = 0;

        while (i < m && j < n) {
            if (arr1[i] == arr2[j]) {
                if (ans.empty() || ans.back() != arr1[i]) {
                    ans.push_back(arr1[i]);
                }
                i++; // Always increment i and j on a match
                j++;
            } 
            else if (arr1[i] < arr2[j]) {
                i++;
            } 
            else {
                j++;
            }
        }

        return ans;
    }
};
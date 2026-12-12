class Solution {
  public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        int i = 0;
        int j = k-1;
        vector<int> neg;
        int t = i;
        while (j<n){
            t = max(t,i);
            while(t<=j && arr[t]>=0){
                t++;
            }
            if(t<=j){
                neg.push_back(arr[t]);
            }
            else{
                neg.push_back(0);
            }
            i++;
            j++;
        }
        return neg;
    }
};
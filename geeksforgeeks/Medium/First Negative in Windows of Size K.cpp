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
            if(t<=j && arr[t]<0){
                if(t<i+1){
                    neg.push_back(arr[t]);
                    i++;
                    j++;
                    t++;
                }
                else{
                    neg.push_back(arr[t]);
                    i++;
                    j++;                    
                }
            }
            else if(t<=j && arr[t]>=0) {
                t++;
            }
            else if(t>j){
                neg.push_back(0);
                i++;
                j++;
            }
    
        }
        return neg;
    }
};
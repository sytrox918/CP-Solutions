class Solution {
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
        int m = a.size();
        int n = b.size();
        vector<int> ans; // Renamed from 'union'
        int i = 0, j = 0;

        while (i < m && j < n) { // Use 'm' for 'a' and 'n' for 'b'
            if (a[i] < b[j]) {
                if (ans.empty() || ans.back() != a[i]) {
                    ans.push_back(a[i]);
                }
                i++;
            } 
            else if (a[i] > b[j]) { // Must be 'else if'
                if (ans.empty() || ans.back() != b[j]) {
                    ans.push_back(b[j]);
                }
                j++;
            } 
            else {
                if (ans.empty() || ans.back() != a[i]) {
                    ans.push_back(a[i]);
                }
                i++;
                j++;
            }
        }

        while (i < m) { // Use 'm'
            if (ans.empty() || ans.back() != a[i]) {
                ans.push_back(a[i]);
            }
            i++;
        }

        while (j < n) {
            if (ans.empty() || ans.back() != b[j]) {
                ans.push_back(b[j]);
            }
            j++;
        }

        return ans;
    }
};
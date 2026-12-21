class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        // code here
        int n = presum.size();

             vector<int> ans(n);

             ans[0] = presum[0];

             for (int i = 1; i < n; i++) {
                 ans[i] = presum[i] - presum[i - 1];
             }

             return ans;
    }
};
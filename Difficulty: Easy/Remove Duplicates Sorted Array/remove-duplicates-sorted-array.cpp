class Solution {
  public:
    vector<int> removeDuplicates(vector<int> &arr) {
        // code here
        int n = arr.size();
             int j = 0;

             for (int i = 1; i < n; i++) {
                 if (arr[i] != arr[j]) {
                     j++;
                     arr[j] = arr[i];
                 }
             }

             arr.resize(j + 1);
             return arr;
    }
};
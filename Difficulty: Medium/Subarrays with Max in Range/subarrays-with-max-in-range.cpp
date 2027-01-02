
class Solution {
  public:

    int countAtMost(vector<int>& arr, int k) {
        int n = arr.size();
        int left = 0;
        int ans = 0;

        for (int right = 0; right < n; right++) {
            if (arr[right] > k) {
                left = right + 1;
            }

            ans += right - left + 1;
        }

        return ans;
    }

    int countSubarrays(vector<int>& arr, int l, int r) {
        return countAtMost(arr, r) - countAtMost(arr, l - 1);
    }
};

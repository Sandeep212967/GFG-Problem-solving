class Solution {
  public:
    void nextPermutation(vector<int>& arr) {
        // code here
        int n = arr.size();

              // Step 1: Find the pivot
              int i = n - 2;

              while (i >= 0 && arr[i] >= arr[i + 1]) {
                  i--;
              }

              // Step 2: Find the next greater element
              if (i >= 0) {
                  int j = n - 1;

                  while (arr[j] <= arr[i]) {
                      j--;
                  }

                  swap(arr[i], arr[j]);
              }

              // Step 3: Reverse the suffix
              reverse(arr.begin() + i + 1, arr.end());

    }
};
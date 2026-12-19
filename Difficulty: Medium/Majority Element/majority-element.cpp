class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        // code here
        int candidate = -1;
              int count = 0;

              // Step 1: Find a potential majority candidate
              for (int num : arr) {
                  if (count == 0) {
                      candidate = num;
                  }

                  if (num == candidate) {
                      count++;
                  } else {
                      count--;
                  }
              }

              // Step 2: Verify the candidate
              count = 0;

              for (int num : arr) {
                  if (num == candidate) {
                      count++;
                  }
              }

              if (count > arr.size() / 2) {
                  return candidate;
              }

              return -1;
    }
};
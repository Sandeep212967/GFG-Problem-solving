class Solution {
  public:
    string findLargest(vector<int> &arr) {
        // code here
        vector<string> nums;

               for (int x : arr) {
                   nums.push_back(to_string(x));
               }

               sort(nums.begin(), nums.end(),
                   [](string a, string b) {
                       return a + b > b + a;
                   }
               );

               // Handle the case where all elements are zero
               if (nums[0] == "0") {
                   return "0";
               }

               string ans = "";

               for (string s : nums) {
                   ans += s;
               }

               return ans;
    }
};
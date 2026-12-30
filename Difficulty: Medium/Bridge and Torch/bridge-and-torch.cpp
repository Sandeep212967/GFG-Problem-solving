class Solution {
  public:
    int minTime(vector<int>& times) {
        // code here
        sort(times.begin(), times.end());

                int n = times.size();
                int ans = 0;

                while (n > 3) {
                    int a = times[0];
                    int b = times[1];
                    int y = times[n - 2];
                    int z = times[n - 1];

                    // Strategy 1
                    int option1 = a + 2 * b + z;

                    // Strategy 2
                    int option2 = 2 * a + y + z;

                    ans += min(option1, option2);

                    // Two slowest people have crossed
                    n -= 2;
                }

                // Handle remaining people
                if (n == 3) {
                    ans += times[0] + times[1] + times[2];
                }
                else if (n == 2) {
                    ans += times[1];
                }
                else if (n == 1) {
                    ans += times[0];
                }

                return ans;
    }
};
class Solution {
  public:
    string multiplyStrings(string &s1, string &s2) {
        // code here
        int n = s1.size();
               int m = s2.size();

               // Handle negative numbers
               bool negative = false;

               if (s1[0] == '-') {
                   negative = !negative;
                   s1 = s1.substr(1);
               }

               if (s2[0] == '-') {
                   negative = !negative;
                   s2 = s2.substr(1);
               }

               // Remove leading zeros
               int i = 0, j = 0;

               while (i < s1.size() - 1 && s1[i] == '0')
                   i++;

               while (j < s2.size() - 1 && s2[j] == '0')
                   j++;

               s1 = s1.substr(i);
               s2 = s2.substr(j);

               // If either number is zero
               if (s1 == "0" || s2 == "0")
                   return "0";

               n = s1.size();
               m = s2.size();

               vector<int> result(n + m, 0);

               // Multiply digit by digit
               for (int i = n - 1; i >= 0; i--) {
                   for (int j = m - 1; j >= 0; j--) {
                       int mul = (s1[i] - '0') * (s2[j] - '0');

                       int sum = mul + result[i + j + 1];

                       result[i + j + 1] = sum % 10;
                       result[i + j] += sum / 10;
                   }
               }

               // Convert result array to string
               string ans = "";

               int k = 0;

               while (k < result.size() && result[k] == 0)
                   k++;

               while (k < result.size()) {
                   ans += char(result[k] + '0');
                   k++;
               }

               // Add negative sign if required
               if (negative)
                   ans = "-" + ans;

               return ans;
    }
};
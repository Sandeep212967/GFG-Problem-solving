class Solution {
  public:
    string modify(string& s) {
        // code here
     int left = 0;
        int right = s.length() - 1;

        string vowels = "aeiou";

        while (left < right) {
            while (left < right && vowels.find(s[left]) == string::npos) {
                left++;
            }

            while (left < right && vowels.find(s[right]) == string::npos) {
                right--;
            }

            swap(s[left], s[right]);

            left++;
            right--;
        }

        return s;

    }
};

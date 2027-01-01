class Solution {
  public:
    int minDecreasingSub(vector<int>& A) {
        // code here
        vector<int> tails;

               for (int x : A) {
                   auto it = upper_bound(tails.begin(), tails.end(), x);

                   if (it == tails.end()) {
                       tails.push_back(x);
                   } else {
                       *it = x;
                   }
               }

               return tails.size();
    }
};
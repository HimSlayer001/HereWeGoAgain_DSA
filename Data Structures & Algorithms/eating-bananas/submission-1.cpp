class Solution {
   private:
    bool checkEatwithTheRate(vector<int>& piles, int h, int currRate) {
        int n = piles.size();
        // need to check that within h hour we are able to eat the bananas
        int hours_taken = 0;
        for (int i = 0; i < n; i++) {
            // traverse over the array my main point should be deciding over this and looking over
            // what we want form here; i will look at piles[i]==curent pile sise and loop should be
            // based on currRate
            int left = piles[i] - currRate;
           
            if (left > 0) {
                // again need to cut over it till while(left==0)
                while (left > 0) {
                    hours_taken++;
                    left = left - currRate;
                }
            
            }
            hours_taken++;
        }

        return hours_taken <= h;
    }

   public:
    int minEatingSpeed(vector<int>& piles, int h) {
        // minEatingspeed for bananas to cover in h hours
        // need to find the it from piles itself;
        int n = piles.size();
        // lowest we have for the search space which is 0
        int lo = *min_element(piles.begin(), piles.end());
        int hi = *max_element(piles.begin(), piles.end());

        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (checkEatwithTheRate(piles, h, mid)) {
                hi = mid;
            } else {
                lo = mid + 1;
            }
        }

        return lo;
    }
};

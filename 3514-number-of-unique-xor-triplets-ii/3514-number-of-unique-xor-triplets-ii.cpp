class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        const int MAXX = 2048;

        vector<bool> dp1(MAXX, false);
        vector<bool> dp2(MAXX, false);
        vector<bool> dp3(MAXX, false);
        vector<bool> present(MAXX, false);

        for (int num : nums) {
            present[num] = true;

            // Form XORs using 3 distinct elements
            for (int x = 0; x < MAXX; x++) {
                if (dp2[x])
                    dp3[x ^ num] = true;
            }

            // Form XORs using 2 distinct elements
            for (int x = 0; x < MAXX; x++) {
                if (dp1[x])
                    dp2[x ^ num] = true;
            }

            // One element
            dp1[num] = true;
        }

        int ans = 0;
        for (int x = 0; x < MAXX; x++) {
            if (present[x] || dp3[x])
                ans++;
        }

        return ans;
    }
};
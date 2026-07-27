class Solution {
public:
    int thirdMax(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        // Remove duplicates
        nums.erase(unique(nums.begin(), nums.end()), nums.end());

        int n = nums.size();

        // If fewer than 3 distinct numbers exist,
        // return the maximum.
        if (n < 3)
            return nums[n - 1];

        // Third maximum
        return nums[n - 3];
    }
};
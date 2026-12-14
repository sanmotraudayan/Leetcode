class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long max1 = 0, max2 = 0;

        for(int i = 0; i < n; i++) {
            long long val = abs((long long)nums[i]);

            if(val > max1) {
                max2 = max1;
                max1 = val;
            }
            else if(val > max2) {
                max2 = val;
            }
        }

        return max1 * max2 * 100000LL;
    }
};

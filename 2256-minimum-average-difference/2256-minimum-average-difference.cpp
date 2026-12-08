class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        // make preffix sum array
        vector<long long> pref(n);
        pref[0] = nums[0];
        for (int i = 1; i < n; i++) {
            pref[i] = (nums[i] + pref[i - 1]);
        }
        // make suffix sum array
        vector<long long> suff(n);
        suff[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suff[i] = (nums[i] + suff[i + 1]);
        }
        // do the traversal and calculation
        long long avg = 0;
        long long ans = LLONG_MAX;
        int index = 0;

        for (int i = 0; i < n; i++) {

            long long left = pref[i] / (i + 1);

            long long right = 0;
            if (i != n - 1) {
                right = suff[i + 1] / (n - i - 1);
            }

            avg = abs(left - right);

            if (avg < ans) {
                ans = avg;
                index = i;
            }
        }

        return index;
    }
};
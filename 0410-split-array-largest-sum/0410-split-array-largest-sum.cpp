class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        long long left = *max_element(nums.begin(), nums.end());
        long long right = 0;
        for (int x : nums) right += x;
        
        while (left < right) {
            long long mid = left + (right - left) / 2;
            int pieces = 1;
            long long currSum = 0;
            for (int x : nums) {
                if (currSum + x > mid) {
                    pieces++;
                    currSum = x;
                } else {
                    currSum += x;
                }
            }
            if (pieces <= k) right = mid;
            else left = mid + 1;
        }
        return (int)left;
    }
};
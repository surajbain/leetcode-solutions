class Solution {
public:
    int smallestDistancePair(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int left = 0, right = nums.back() - nums.front();
        
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (countPairs(nums, mid) >= k) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }
    
private:
    int countPairs(vector<int>& nums, int dist) {
        int count = 0, i = 0;
        for (int j = 0; j < nums.size(); j++) {
            while (nums[j] - nums[i] > dist) i++;
            count += j - i;
        }
        return count;
    }
};
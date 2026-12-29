class Solution {
public:
    int minimumPairRemoval(vector<int>& nums) {
        int count = 0;

        while (!is_sorted(nums.begin(), nums.end())) {
            int minSum = INT_MAX;
            int index = 0;

            for (int i = 0; i + 1 < nums.size(); i++) {
                if (nums[i] + nums[i+1] < minSum) {
                    minSum = nums[i] + nums[i+1];
                    index = i;
                }
            }

            nums[index] = minSum;
            nums.erase(nums.begin() + index + 1);
            count++;
        }

        return count;
    }
};
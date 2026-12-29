class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int left = 0;
        int right = static_cast<int>(nums.size()) - 1;
        int operations = 0;

        while (left < right) {
            long long sum = static_cast<long long>(nums[left]) + nums[right];
            if (sum == k) {
                operations++;
                left++;
                right--;
            } else if (sum < k) {
                left++;
            } else {
                right--;
            }
        }
        return operations;
    }
};
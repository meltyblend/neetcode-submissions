class Solution {
    public:
        bool isConsecutive(vector<int>& nums) {
            int low = nums[0], high = nums[0];
            unordered_set<int> seen;
            for (int x : nums) {
                if (!seen.insert(x).second) return false;
                low = min(low, x);
                high = max(high, x);
            }
            return high - low + 1 == nums.size();
        }
};

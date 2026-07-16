class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> unique_numbers(nums.begin(), nums.end());

        if (unique_numbers.size() < nums.size()) {
            return true;
        }

        return false;
    }
};
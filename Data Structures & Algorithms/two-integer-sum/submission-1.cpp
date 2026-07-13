class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;

        for (int i = 0; i < (int)nums.size(); i++) {
            int need = target - nums[i];

            auto it = seen.find(need);

            if (it != seen.end()) {
                int a = it->second, b = i;
                if (a < b) return {a, b};
                else return {b, a};
            }

            seen[nums[i]] = i;
        }

        return {};

    }
};

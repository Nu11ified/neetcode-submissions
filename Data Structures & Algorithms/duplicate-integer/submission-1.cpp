class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        unordered_set<int> seenNumbers;
        for (int num : nums) {
            if (seenNumbers.count(num)) {
                return true;
            }
            seenNumbers.insert(num);
        }
    return false;
    }
};
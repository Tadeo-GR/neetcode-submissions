class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        
        for (int num : nums) {
            // insert() returns a pair; .second is false if the element already existed
            if (!seen.insert(num).second) {
                return true;
            }
        }
        
        return false;
    }
};

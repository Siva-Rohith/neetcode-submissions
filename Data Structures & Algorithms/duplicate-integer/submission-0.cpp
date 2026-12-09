class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> checklist;
        for(int num : nums){
            if(checklist.count(num)){
                return true;
            }

            checklist.insert(num);
        }

        return false;
    }
};
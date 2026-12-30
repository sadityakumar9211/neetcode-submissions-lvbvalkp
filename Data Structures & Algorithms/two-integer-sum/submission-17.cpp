class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> seen;
        for (int i=0; i<nums.size(); ++i){
            int num = nums[i];
            if (seen.find(target- num) == seen.end()) {
                seen[num] = i;
                continue;
            }
            return vector<int>{seen[target-num], i};
        }
        return vector<int>{-1,  -1};
    }
};

class CustomSet {
    vector<vector<int>> buckets;
    static constexpr size_t BUCKET_COUNT=1024;
    static constexpr unsigned mask = 99999989;
    public:
        CustomSet () : buckets(BUCKET_COUNT) {};
        bool insert(int x) {
            if (contains(x)){
                return false;
            }
            buckets[hash(x) % BUCKET_COUNT].push_back(x);
            return true;
        }
        unsigned hash (int x) {
            return static_cast<unsigned>(x) & mask;
        }

        bool contains(int x) {
            vector<int> chain = buckets[hash(x) % BUCKET_COUNT];
            for (auto el: chain) {
                if (el == x) {
                    return true;
                }
            }
            return false;
        }
};

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        CustomSet seen;
        // seen.reserve(nums.size());
        for (int num: nums){
            if(!seen.insert(num)){
                return true;
            }
        }
        return false;
    }
};
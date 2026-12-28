class Solution {
    static constexpr size_t MAX_CAP = 1 << 18;
    static constexpr size_t MASK = MAX_CAP - 1;
    static constexpr size_t KNUTH_C = 2654435769u;

    inline static int keys[MAX_CAP];
    inline static int gen[MAX_CAP] = {0};
    inline static int curr_gen = 0;
public:
    bool hasDuplicate(vector<int>& nums) {
        if (nums.size() <= 1) return false;

        if (++curr_gen == 0) {
            std::fill_n(gen, MAX_CAP, 0);
            curr_gen = 1;
        }

        for (auto el: nums) {
            auto idx = (static_cast<unsigned> (el) * KNUTH_C) & MASK;
            // linear probing
            while (gen[idx] == curr_gen) {
                if (keys[idx] == el) return true;
                idx = (idx + 1) & MASK;
            }
            gen[idx] = curr_gen;
            keys[idx] = el;
        }
        return false;
    }
};
class Solution {
    unsigned indexOf(char ch) const {
        return static_cast<unsigned> (ch - 'a');
    }
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;

        std::array<int, 26> counts{};
        for (char ch: s){
            ++counts[indexOf(ch)];
        }
        for (char ch: t){
            if (--counts[indexOf(ch)] < 0) return false;
        }
        return true;
    }
};

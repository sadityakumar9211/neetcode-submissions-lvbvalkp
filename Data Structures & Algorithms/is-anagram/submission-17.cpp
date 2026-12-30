class Solution {
    unsigned indexOf(char ch) const {
        return static_cast<unsigned>(ch - 'a');
    }
public:
    bool isAnagram(string s, string t) {
        if (s.length()!= t.length()) return false;
        
        std::array<int, 26> counts{};
        for (auto ch: s){
            counts[indexOf(ch)]++;
        }
        for (auto ch: t){
            if (--counts[indexOf(ch)] < 0) return false;
        }
        return true;
    }
};

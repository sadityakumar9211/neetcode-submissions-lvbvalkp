class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;

        std::unordered_map<char, int> freq_s; 
        std::unordered_map<char, int> freq_t;
        for (const auto& ch: s){
            ++freq_s[ch];
        }
        for (const auto& ch: t){
            ++freq_t[ch];
        }
        for (const auto& [k, v]: freq_t) {
            if (freq_s.find(k) == freq_s.end() or freq_s[k] != v) {
                return false;
            }
        }
        return true;
    }
};

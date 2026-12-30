class Solution {
    unsigned indexOf(char ch) {
        return static_cast<unsigned>(ch - 'a');
    }
public:
    bool isAnagram(const string& s, const string& t) {
        if (s.length() != t.length()) return false;

        std::array<int, 26> counts{};
        for (char ch: s){
            counts.at(indexOf(ch))++;
        }
        for (char ch: t){
            counts.at(indexOf(ch))--;
        }

        for(int i=0; i<26; ++i){
            if (counts[i] != 0) return false;
        }
        return true;
    }
};

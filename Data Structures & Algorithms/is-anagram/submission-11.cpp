class Solution {
    unsigned indexOf(char ch) {
        return static_cast<unsigned>(ch - 'a');
    }
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;

    int count_s[26];
    for(int i=0; i<26; ++i) {
        count_s[i] = 0;
    }

    for (const auto& ch: s){
        count_s[indexOf(ch)] += 1;
    }

    for (const auto& ch: t) {
        count_s[indexOf(ch)] -= 1;
    }

    // all 26 positions should be exactly 0
    for (int i=0;i<26; ++i){
        if (count_s[i]) return false;
    }
    return true;


}
};

class Solution {
    string getInvariant(string s) const {
        std::sort(s.begin(), s.end());
        return s;
    } 

public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<int>> buckets;
        buckets.reserve(strs.size());
        for (int i=0; i<strs.size();++i){
            buckets[getInvariant(strs[i])].push_back(i);
        }
        vector<vector<string>> res;
        for (const auto&[key, indices]: buckets){
            vector<string> tmp;
            tmp.reserve(indices.size());
            for (auto i: indices){
                tmp.push_back(strs[i]);
            }
            res.push_back(tmp);
        }
        return res;
    }
};

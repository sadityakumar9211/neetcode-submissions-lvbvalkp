class Solution {
    string getInvariant(string s) const {
        std::sort(s.begin(), s.end());
        return s;
    } 

public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> buckets;
        buckets.reserve(strs.size());

        for (int i=0; i<strs.size(); ++i){
            buckets[getInvariant(strs[i])].push_back(strs[i]);
        }
        vector<vector<string>> answer;
        for (auto& it: buckets) {
            answer.push_back(it.second);
        }
        return answer;
    }
};

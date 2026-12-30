class Solution {
    string getInvariant(string s) const {
        std::sort(s.begin(), s.end());
        return s;
    } 

public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> buckets;
        buckets.reserve(strs.size());

        for (auto &s: strs){
            buckets[getInvariant(s)].push_back(std::move(s));
        }
        vector<vector<string>> answer;
        for (auto& it: buckets) {
            answer.push_back(it.second);
        }
        return answer;
    }
};

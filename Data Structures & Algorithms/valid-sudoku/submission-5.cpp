class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        if (not board.size()) return true;

        std::vector<tuple<int, int, char>> seen;
        for (int i=0; i<board.size(); ++i){
            for (int j=0; j<board[0].size(); ++j){
                char cell = board[i][j];
                if (cell == '.') continue;
                seen.emplace_back(std::tuple<int, int, char>{-1, i, cell});
                seen.emplace_back(std::tuple<int, int, char>{-2, j, cell});
                seen.emplace_back(std::tuple<int, int, char>{int(i/3), int(j/3), cell});
            }
        }
        std::set<std::tuple<int, int, char>> st(seen.begin(), seen.end());
        return seen.size() == st.size();
    }
};

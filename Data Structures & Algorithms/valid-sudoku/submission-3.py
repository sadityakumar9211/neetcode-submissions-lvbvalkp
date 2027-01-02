class Solution:
    def isValidSudoku(self, board: List[List[str]]) -> bool:
        lst = []
        for i in range(9):
            for j in range(9):
                val = board[i][j]
                if val != '.':
                    # intermediate structure
                    lst += [(i, val), (-1, j, val), (i//3, j//3, val)]
        
        return True if len(lst) == len(set(lst)) else False




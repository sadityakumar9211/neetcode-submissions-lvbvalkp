# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def isBalanced(self, root: Optional[TreeNode]) -> bool:
        if not root:
            return True
        
        # returns int(height), bool(balanced)
        def heightSubtree(node):
            if not node:
                return 0, True
            
            left, is_left = heightSubtree(node.left)
            right, is_right = heightSubtree(node.right)

            if not is_left or not is_right or abs(right - left) > 1:
                return 1+max(left, right), False
            
            return 1+max(left, right), True
        
        height, is_balanced = heightSubtree(root)
        return is_balanced
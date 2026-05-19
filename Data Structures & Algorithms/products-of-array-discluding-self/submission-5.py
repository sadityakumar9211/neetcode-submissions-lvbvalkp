class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        # [1, 2, 4, 6]
        # [1, 1, 2, 8]
        n = len(nums)
        result = [1] * n
        prefix = 1
        for i in range(n):
            result[i] = prefix
            prefix = prefix * nums[i]
        
        # [1, 2, 4, 6]
        # [24, 24, 6, 1]
        suffix = 1
        for i in range(n-1, -1, -1):
            result[i] = result[i] * suffix
            suffix = suffix * nums[i]
        
        return result

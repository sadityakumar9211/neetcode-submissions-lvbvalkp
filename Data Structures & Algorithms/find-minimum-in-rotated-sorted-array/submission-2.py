class Solution:
    def findMin(self, nums: List[int]) -> int:
        left, right = 0, len(nums)-1

        while left <= right:
            mid = left + (right - left) // 2
            # if we're on a increasing slope
            if nums[mid] < nums[right]:
                right = mid
            else:
                left = mid + 1
        
        return nums[right]

    # increasing ... cliff --> increasing
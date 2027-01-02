func findMin(nums []int) int {
	left, right := 0, len(nums) - 1
	var mid int
	for left <= right {
		mid = left + int((right-left) / 2)
		if mid > 0 && nums[mid-1] > nums[mid] {
			return nums[mid]
		} else if nums[mid] >= nums[0] {
			left = mid + 1
		} else {
			right = mid - 1
		}
	}
	return nums[0]
	
}

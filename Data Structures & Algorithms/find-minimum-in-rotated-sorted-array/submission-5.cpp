class Solution {
public:
    int findMin(vector<int> &nums) {
        int left=0, right = nums.size()-1;
        int mid;
        while (left <= right) {
            mid = left + (right - left) / 2;
            if (mid > 0 and nums[mid-1] > nums[mid]) {
                return nums[mid];
            } else if (nums[mid] >= nums[0]) {
                left = left + 1;
            } else{
                right = right - 1;
            }
        }
        return nums[0];
    }
};

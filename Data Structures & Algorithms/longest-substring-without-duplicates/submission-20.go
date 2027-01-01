func lengthOfLongestSubstring(s string) int {
	left, ans := 0, 0
	var seen [256]bool

	for right := range len(s) {
		for seen[s[right]] {
			seen[s[left]] = false
			left += 1
		}
		seen[s[right]] = true
		ans = max(ans, right - left + 1)
		
	}
	return ans
}

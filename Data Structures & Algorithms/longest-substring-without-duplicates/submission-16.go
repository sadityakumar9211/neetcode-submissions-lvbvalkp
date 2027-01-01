func lengthOfLongestSubstring(s string) int {
	left, ans := 0, 0
	seen := make(map[byte]int)

	for right := range len(s) {
		if idx, ok := seen[s[right]]; ok && seen[s[right]] >= left {
			left = idx + 1
		}
		ans = max(ans, right - left + 1)
		seen[s[right]] = right
	}
	return ans
}

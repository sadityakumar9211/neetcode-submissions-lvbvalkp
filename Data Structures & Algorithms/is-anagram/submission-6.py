from collections import Counter

class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if len(s) != len(t):
            return False

        freq_s = collections.defaultdict(int)
        freq_t = collections.defaultdict(int)\

        for ch in s:
            freq_s[ch] += 1
        
        for ch in t:
            freq_t[ch] += 1
        
        for k, v in freq_s.items():
            if k not in freq_t or freq_t[k] != v:
                return False
        
        return True
        
        
        
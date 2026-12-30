from collections import Counter

class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        def indexOf(ch): 
            return ord(ch) - ord('a')
        freq_s = [0] * 26
        freq_t = [0] * 26

        for ch in s:
            freq_s[indexOf(ch)] += 1
        
        for ch in t:
            freq_t[indexOf(ch)] += 1

        for i in range(len(freq_s)): 
            if freq_s[i] != freq_t[i]:
                return False

        return True        
        
class Solution:
    def dailyTemperatures(self, temperatures: List[int]) -> List[int]:
        n = len(temperatures)
        results = [0] * n 
        monostack = [] # decreasing stack (stores indices)
        for i in range(n):
            temp = temperatures[i]
            while monostack and temperatures[monostack[-1]] < temp:
                idx = monostack.pop()
                results[idx] = i - idx
            monostack.append(i)

        return results


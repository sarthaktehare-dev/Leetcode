class Solution:
    def bulbSwitch(self, n: int) -> int:
        
        i = 1
        ans = 0

        while i * i <= n:
            ans = ans + 1
            i = i + 1
        
        return ans
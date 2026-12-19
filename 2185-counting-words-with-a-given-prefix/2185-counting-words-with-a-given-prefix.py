class Solution:
    def prefixCount(self, words: list[str], pref: str) -> int:
        
        num = ""
        cnt  = 0

        for i in range(len(words)):
            num = words[i]

            s = num[:len(pref)]
            if s == pref:
                cnt = cnt + 1

        return cnt
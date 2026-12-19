class Solution:
    def isPrefixOfWord(self, sentence: str, searchWord: str) -> int:
        
        num = sentence.split()
        ans = -1
        word = "" 

        for i in range(len(num)):
            word = num[i]

            s = word[:len(searchWord)]

            if s == searchWord:
                ans = i + 1
                break

        return ans

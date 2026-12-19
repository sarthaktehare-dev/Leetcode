class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:

        num = ""

        for i in range(len(words)):
            num = num + words[i]

            if num == s:
                return True
            elif len(num) > len(s):
                return False

        return False        
        
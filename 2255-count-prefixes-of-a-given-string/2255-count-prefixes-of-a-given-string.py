class Solution:
    def countPrefixes(self, words: list[str], s: str) -> int:

        num = ""
        cnt = 0

        for i in range(len(words)):
            num = words[i]

            n = s[:len(num)]
            if n == num:
                cnt = cnt + 1

        return cnt
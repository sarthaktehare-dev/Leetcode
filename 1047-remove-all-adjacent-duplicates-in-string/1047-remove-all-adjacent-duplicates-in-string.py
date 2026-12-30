class Solution:
    def removeDuplicates(self, s: str) -> str:
        
        st = []
        s = list(s)
        st.append(s[0])

        for i in range(1, len(s)):
            if st:
                if st[-1] == s[i]:
                    st.pop()
                else:
                    st.append(s[i])

            else:
                st.append(s[i])


        ans = ""

        for i in st:
            ans += i

        return ans
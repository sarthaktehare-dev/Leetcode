class Solution:
    def makeGood(self, s: str) -> str:

        s = list(s)
        st = []
        st.append(s[0])

        for i in range(1, len(s)):
            if st:
                if (st[-1].lower() == s[i].lower()) and st[-1] != s[i]:
                    st.pop()
                else:
                    st.append(s[i])
          
            else:
                st.append(s[i])

        return "".join(st)
        
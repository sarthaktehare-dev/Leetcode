class Solution:
    def finalPrices(self, prices: list[int]) -> list[int]:
        
        ans = [0] * len(prices)
        st = []
        
        for i in range(len(prices)-1, -1 , -1):

            while st and prices[i] < prices[st[-1]]:
                st.pop()

            if st :
                ans[i] = prices[i] - prices[st[-1]]

            else:
                ans[i] = prices[i]

            st.append(i)

        return ans
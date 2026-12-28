class Solution:
    def findKthPositive(self, arr: list[int], k: int) -> int:

        ans = []
        st = []

        for i in range(len(arr)-1, -1, -1):
            st.append(arr[i])
        
        for i in range(1, len(arr) + k + 1, 1):
            if st and  st[-1] == i:
                st.pop()
            else:
                ans.append(i)

        return ans[k-1]
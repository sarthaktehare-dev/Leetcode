class Solution:
    def mergeAdjacent(self, nums: List[int]) -> List[int]:
         
         ans = []
         ans.append(nums[0])

         for i in range(1, len(nums)):
            val = nums[i]

            while ans and ans[-1] == val:
                ans.pop()
                val = val * 2
            
            ans.append(val)

         return ans
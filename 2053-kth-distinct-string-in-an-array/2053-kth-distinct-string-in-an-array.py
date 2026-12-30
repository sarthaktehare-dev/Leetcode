class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
         
         mp = {}
         cnt = 0

         for i in range(len(arr)):
            mp[arr[i]] = mp.get(arr[i], 0) + 1

         for i in range(len(arr)):
            if mp[arr[i]] == 1:
                cnt += 1
            
            if cnt == k:
                return arr[i]

         return ""
class Solution:
    def subarraySum(self, nums: List[int], k: int) -> int:
        n=len(nums)
        mp={}
        count=0
        ps=0
        for i in range(n):
            ps+=nums[i]
            if ps==k:
                count+=1
            val=ps-k
            if val in mp:
                count+=mp[val]
            mp[ps]=mp.get(ps,0)+1
        return count
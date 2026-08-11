class Solution:
    def subarraysDivByK(self, nums: List[int], k: int) -> int:
        n=len(nums)
        ps=0
        count=0
        mp={}
        mp[0]=1
        for i in range(n):
            ps+=nums[i]
            rem=((ps%k)+k)%k
            if rem in mp:
                count+=mp[rem]
            mp[rem]=mp.get(rem,0)+1
        return count
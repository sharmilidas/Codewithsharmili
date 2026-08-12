class Solution:
    def maxSubarrayLength(self, nums: List[int], k: int) -> int:
        n=len(nums)
        maxlen=0
        left=0
        mp={}
        for right in range(n):
            mp[nums[right]]=mp.get(nums[right],0)+1
            while mp[nums[right]]>k:
                mp[nums[left]]=mp.get(nums[left],0)-1
                left+=1
            maxlen=max(maxlen,right-left+1)
        return maxlen
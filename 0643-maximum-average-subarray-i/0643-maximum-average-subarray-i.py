class Solution:
    def findMaxAverage(self, nums: List[int], k: int) -> float:
        n=len(nums)
        maxsum=0
        for i in range(k):
            maxsum+=nums[i]
        sum=maxsum
        for i in range(k,n):
            sum+=nums[i]-nums[i-k]
            maxsum=max(sum,maxsum)
        return maxsum/k
class Solution:
    def kamax(self,nums:List[int],n:int)->int:
        currsum=0
        maxsum=float('-inf')
        for num in nums:
            currsum+=num
            maxsum=max(currsum,maxsum)
            if currsum<0:
                currsum=0
        return maxsum
    def kamin(self,nums:List[int],n:int)->int:
        currsum=0
        minsum=float('inf')
        for num in nums:
            currsum+=num
            minsum=min(currsum,minsum)
            if currsum>0:
                currsum=0
        return minsum

    def maxSubarraySumCircular(self, nums: List[int]) -> int:
        n=len(nums)
        totalsum=sum(nums)
        minsum=self.kamin(nums,n)
        maxsum=self.kamax(nums,n)
        circularsum=totalsum-minsum
        if maxsum>0:
            maxsum=max(maxsum,circularsum)
        return maxsum
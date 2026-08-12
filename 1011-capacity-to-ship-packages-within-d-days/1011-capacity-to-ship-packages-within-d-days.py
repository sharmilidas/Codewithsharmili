class Solution:
    def canship(self,weights:List[int],days:int,k:int):
        sum=0
        day=1
        for weight in weights:
            if sum+weight<=k:
                sum+=weight
            else:
                sum=weight
                day+=1
        return day<=days
    def shipWithinDays(self, weights: List[int], days: int) -> int:
        s=max(weights)
        e=sum(weights)
        ans=-1
        while s<=e:
            mid=s+(e-s)//2
            if self.canship(weights,days,mid):
                ans=mid
                e=mid-1
            else:
                s=mid+1
        return ans
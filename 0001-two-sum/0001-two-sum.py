class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        mp={}
        for i in range(len(nums)):
            first=nums[i]
            sec=target-first
            if sec in mp:
                return (mp[sec],i)
            mp[first]=i
        return []
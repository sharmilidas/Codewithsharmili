class Solution:
    def resultArray(self, nums: List[int]) -> List[int]:
        n=len(nums)
        arr1=[]
        arr2=[]
        arr1.append(nums[0])
        arr2.append(nums[1])
        for i in range(2,n):
            if arr1[-1]>arr2[-1]:
                arr1.append(nums[i])
            else:
                arr2.append(nums[i])
        for i in range(len(arr2)):
            arr1.append(arr2[i])
        return arr1
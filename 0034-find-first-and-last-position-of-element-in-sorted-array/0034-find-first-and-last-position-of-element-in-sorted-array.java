class Solution {
    public int first(int[] nums, int target){
        int s=0,e=nums.length-1,ans=-1;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(target==nums[mid]){
                ans=mid;
                e=mid-1;
            }
            else if(nums[mid]>target){
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        return ans;
    }
    public int last(int[] nums, int target){
        int s=0,e=nums.length-1,ans=-1;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(target==nums[mid]){
                ans=mid;
                s=mid+1;
            }
            else if(nums[mid]>target){
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        return ans;
    }
    public int[] searchRange(int[] nums, int target) {
        return new int[]{first(nums,target),last(nums,target)};
    }
}
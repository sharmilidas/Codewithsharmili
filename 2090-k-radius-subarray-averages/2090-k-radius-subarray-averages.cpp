class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n=nums.size();
        if(k==0) return nums;
        vector <int> result(n,-1);
        if(n<2*k+1) return result;
        int left=0;
        int right=2*k;
        int i=k;
        long long windowsum=0;
        for(int i=left;i<=right;i++){
            windowsum+=nums[i];
        }
        int count=2*k+1;
        
        result[i]=windowsum/count;
        i++;
        right++;
        while(right<n){
            int newel=nums[right];
            int gone=nums[left];
            windowsum=windowsum+newel-gone;
            result[i]=windowsum/count;
            i++;
            right++;
            left++;
        }
        return result;
    }
};
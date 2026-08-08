class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int n=blocks.size();
        int left=0;
        int white=0;
        int ans=INT_MAX;
        for(int right=0;right<n;right++){
            if(blocks[right]=='W'){
                white++;
            }
            while(right-left+1>k){
                if(blocks[left]=='W'){
                    white--;
                }
                left++;
            }
            if(right-left+1==k){
                ans=min(white,ans);
            }

        }
        return ans;
    }
};
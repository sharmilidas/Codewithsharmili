class Solution {
public:
    int canmake(vector<int>& bloomDay,int m,int k,int day){
        int flowers=0;
        int bouquets=0;
        for(int bloom:bloomDay){
            if(bloom<=day){
                flowers++;
                if(flowers==k){
                    bouquets++;
                    flowers=0;
                }
                if(bouquets==m){
                    return true;
                }
            }
            else{
                flowers=0;
            }
        }
        return false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int s=*min_element(bloomDay.begin(),bloomDay.end());
        int e=*max_element(bloomDay.begin(),bloomDay.end());
        int ans=-1;
        if((long long)m*k>bloomDay.size()) return -1;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(canmake(bloomDay,m,k,mid)){
                ans=mid;
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        return ans;
    }
};
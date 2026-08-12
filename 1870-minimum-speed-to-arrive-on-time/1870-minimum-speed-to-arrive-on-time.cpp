class Solution {
public:
    bool canreach(vector<int>& dist,double hour,int speed){
        double t=0;
        for(int i=0;i<dist.size()-1;i++){
            t+=(dist[i]+speed-1)/speed;
        }
        t+=(double)dist[dist.size()-1]/speed;
        return t<=hour;

    }
    int minSpeedOnTime(vector<int>& dist, double hour) {
        if(hour < dist.size()-1) return -1;
        int s=1;
        int e=pow(10,7);
        int ans=-1;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(canreach(dist,hour,mid)){
                ans=mid;
                e=mid-1;
            }else{
                s=mid+1;
            }
        }
        return ans;
    }
};
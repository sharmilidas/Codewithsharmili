class Solution {
public:
    bool possible(vector<int>&time,long long mid,int totalTrips){
        long long actualtrips=0;
        for(int t:time){
           actualtrips+=mid/t; 
        }
        return actualtrips>=totalTrips;
    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long l=1;
        long long r=(long long) *min_element(time.begin(),time.end())*totalTrips;
        while(l<r){
            long long mid=l+(r-l)/2;
            if(possible(time,mid,totalTrips)){
                r=mid;
            }
            else{
                l=mid+1;
            }
        }
        return l;
    }
};
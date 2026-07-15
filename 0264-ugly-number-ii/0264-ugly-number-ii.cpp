class Solution {
public:
    int nthUglyNumber(int n) {
        vector <int> t(n+1);
        //t[i]=ith ugly no
        //t[n]=nth ugly no
        //return t[n]
        
        int i2,i3,i5;
        i2=i3=i5=1;
        t[1]=1;
        for(int i=2;i<=n;i++){
            int i2uglyno=t[i2]*2;
            int i3uglyno=t[i3]*3;
            int i5uglyno=t[i5]*5;
            int minuglyno=min({i2uglyno,i3uglyno,i5uglyno});
            t[i]=minuglyno;
            if(minuglyno==i2uglyno) i2++;
            if(minuglyno==i3uglyno) i3++;
            if(minuglyno==i5uglyno) i5++;
        }
        return t[n];
    }
};
class Solution {
public:
    int mySqrt(int x) {
         long long lo=0;
         long long hi=x;
        long long ans=0;
        while(lo<=hi){
            long long mid=lo+(hi-lo)/2;
            if(mid*mid==x){
                ans= mid;
                break;
            } 
            else if((mid*mid)>x) hi=mid-1;
            else{
                ans=mid;
                lo=mid+1;
            }
    
        }
        return ans;
    }
};

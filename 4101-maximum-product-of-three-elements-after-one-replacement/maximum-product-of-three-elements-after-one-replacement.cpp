class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans=1e5,ma1=0,ma2=0;
        for(auto c:nums){
            if(abs(c)>=ma1){
                ma2=ma1;
                ma1=abs(c);
            }
            else if(abs(c)>=ma2)ma2=abs(c);
        }
        return 1LL*ma1*ma2*ans;
    }
};
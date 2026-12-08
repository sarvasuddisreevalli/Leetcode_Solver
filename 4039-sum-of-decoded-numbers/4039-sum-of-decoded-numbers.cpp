class Solution {
public:
    long long mod=1e9+7;
    // binary exponentiation
    long long power(long long x, long long y) {
        long long ans=1;
        while(y>0) {
            if(y&1) ans=(ans*x)%mod;
            x=(x*x)%mod;
            y/=2;
        }
        return ans;
    }
    int sumDecoded(vector<long long>& nums) {
        long long sum=0,width;
        for(int i=0;i<nums.size();i++) {
            width=nums[i]%10;
            nums[i]/=10;
            string s=to_string(nums[i]);
            long long x=stoll(s.substr(0,width))%mod;
            long long y=stoll(s.substr(width));
            long long p=power(x,y);
            // if(y%2==0) p=(long long) (pow(x*x,y/2))%mod;
            // else p=(long long) (pow(x*x,(y-1)/2))%mod*x;
            sum=(sum%mod+(p%mod))%mod;
        }
        return sum;
    }
};
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a=0;
        long long b=0;

        for(auto i:nums){
            long long j=abs(i);
            if(j>a){
                b=a;
                a=j;
            }else if(j>b){
                b=j;
            }
        }
        return a*b*100000LL;
    }
};
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if (n==1)return 0;
        long long minAvg= INT_MAX;
        int minIndex;
        long long rightSum=0;
        long long leftSum=0;
        for(int i=0;i<n;i++){
            rightSum+=nums[i];
        }
        for(int i=0;i<n;i++){
            rightSum -=nums[i];
            leftSum += nums[i];
            long long leftAvg = leftSum/(i+1);
            long long rightAvg = (n - i - 1 == 0) ? 0 : rightSum / (n - i - 1);
            long long avg = abs(leftAvg-rightAvg);
            if(avg<minAvg){
                minAvg = avg;
                minIndex = i;
            }
        }
        return minIndex;
    }
};
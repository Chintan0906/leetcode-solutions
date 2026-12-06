class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int totalSum=0;
        int currMax=0,maxSum=nums[0];
        int currMin=0,minSum=nums[0];

        for(int i:nums){
            currMax=max(i,currMax+i);
            maxSum=max(maxSum,currMax);

            currMin=min(i,currMin+i);
            minSum=min(minSum,currMin);

            totalSum+=i;
        }
        if(maxSum<0) return maxSum;
        return max(maxSum,totalSum-minSum);
    }
};
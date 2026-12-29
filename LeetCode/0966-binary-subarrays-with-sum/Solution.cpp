class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n=nums.size();
        unordered_map<int,int>mpp1;
           mpp1[0]=1;
           int sum=0;
           int count=0;
           for(int i=0;i<n;i++){
            sum+=nums[i];
            if(mpp1.find(sum-goal) != mpp1.end()){
               count+=mpp1[sum-goal];
            }
            mpp1[sum]++;
           }
           return count;
    }
};
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int res=INT_MIN;
        int high=0;
        int low=0;
        int n=nums.size();
        for(high=0;high<n;high++){
            // incorrect case
           if(nums[high]==0){
               low=high+1;
           }
           int len=high-low+1;
           res=max(res,len);
        }
        return res;
    }
};
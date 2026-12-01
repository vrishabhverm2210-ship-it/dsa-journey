class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int bestmaxi=nums[0];
        int res=nums[0];
        for(int i=1;i<nums.size();i++){
            int c1=nums[i];
            int c2=nums[i]+bestmaxi;
            bestmaxi=max(c1,c2);
            res=max(res,bestmaxi);
        }
        return res;
    }
};
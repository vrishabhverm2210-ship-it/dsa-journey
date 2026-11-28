class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mpp1; //O(N)
        int n=nums.size();
        for(int i=0;i<n;i++){     // O(N)
            int needed=target-nums[i];
            if(mpp1.find(needed)!=mpp1.end()){
                return {i,mpp1[needed]};
            }
            mpp1[nums[i]]=i;
        }
        return {};
    }
};
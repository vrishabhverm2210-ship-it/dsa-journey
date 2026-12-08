class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int bestmini=nums[0];
        int bestmaxi=nums[0];
        int res=nums[0];
        for(int i=1;i<n;i++){
            int c1=nums[i];
            int c2=bestmaxi*nums[i];
            int c3=bestmini*nums[i];
            bestmaxi=max({c1,c2,c3});
            bestmini=min({c1,c2,c3});

            res=max({res,bestmaxi,bestmini});
        }
        return res;
    }
};
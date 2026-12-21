class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
 
        int n=nums.size();
        unordered_map<int,int>mpp1;
        for(int i=0;i<n;i++){
            mpp1[nums[i]]++;
        }
        int count=0;
        for(auto i:mpp1){
            int curr=i.first;
            // start only when previous digit doesn't exist
            if(mpp1.find(curr - 1) == mpp1.end()){
             int temp=1;
        while(mpp1.find(curr+1)!=mpp1.end()){
            temp++;
            curr=curr+1;
            }
            count=max(count,temp);
        }
        }
        return count;
    }
};
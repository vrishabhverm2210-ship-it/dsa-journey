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
            int num=i.first;

            // optimissation trick start only when previous digit doesn't exist
            if(mpp1.find(num-1)==mpp1.end()){
            int temp=1;
            while(mpp1.find(num+1)!=mpp1.end() ){
                temp++;
                num++;
            }
            count=max(count,temp);
        }
        }
        return count;
    }
};
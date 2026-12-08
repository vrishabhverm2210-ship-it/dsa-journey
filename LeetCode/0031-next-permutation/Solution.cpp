class Solution {
public:

   void  reverse(vector<int>& nums , int i, int j){
    while(i<=j){
        swap(nums[i++],nums[j--]);
    }

   }
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();
        int res=-1;
        for(int i=n-2;i>=0;i--)
        {
            if(nums[i]<nums[i+1]){
                res=i;
                break;
            }
            
        }
        if(res ==-1) return reverse(nums,0,n-1);

// now traverse again to find out the greater element than the breakpoint
      for(int i=n-1;i>=0;i--){
        if(nums[i]>nums[res]){
            swap(nums[i],nums[res]);
            break;
        }
      }
      reverse(nums,res+1,n-1);

    }
};
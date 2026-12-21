class Solution {
public:
void sort1(vector<int>&nums,int i,int j){
   while(i<=j){
        swap(nums[i++],nums[j--]);
    }
}
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();
        int el1=-1;

        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                el1=i;
                break;
            }
        }
        if(el1==-1){
            sort1(nums,0,n-1);
           return;


        }
        for(int i=n-1;i>=0;i--){
            if(nums[el1]<nums[i]){

                swap(nums[el1],nums[i]);
                break;
            }
        }
        sort1(nums,el1+1,n-1);
        return ;
    }
};
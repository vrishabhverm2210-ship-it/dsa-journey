class Solution {
public:
bool ispossible(vector<int>& piles, int h,int  mid){
    long long count=0;
    for(int i=0;i<piles.size();i++){
        if(piles[i]%mid==0){
        count+=piles[i]/mid;
        }
        else{
            count+=piles[i]/mid;
            count+=1;
        }
    }
    if(count<=h)return true;
    return false;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=INT_MIN;
        for(int i=0;i<piles.size();i++){
            high=max(high,piles[i]);
        }
        int res=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(ispossible(piles,h,mid)){
                res=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return res;
    }
};
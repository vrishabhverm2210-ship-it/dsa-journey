class Solution {
public:
int maxcnt(  unordered_map<char,int>&mpp1){
    int cnt=0;
    for(auto i:mpp1){
        cnt=max(cnt,i.second);
    }
    return cnt;
}
    int characterReplacement(string s, int k) {
        int n=s.size();
        unordered_map<char,int>mpp1;
        int low=0;
        int high=0;
        int res=0;
        for(high=0;high<n;high++){
            mpp1[s[high]]++;
            while(high-low+1-maxcnt(mpp1)>k){
                mpp1[s[low]]--;
                if(mpp1[s[low]]==0)mpp1.erase(s[low]);
                low++;
            }
            res=max(res,high-low+1);
        }
        return res;
    }
};
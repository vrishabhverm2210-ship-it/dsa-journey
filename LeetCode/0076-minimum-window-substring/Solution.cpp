class Solution {
public:
bool fun1(vector<int>&mpp1,vector<int>&mpp2){
    for(int i=0;i<=255;i++){
        if(mpp1[i]>mpp2[i])return false;
    }
    return true;
}
    string minWindow(string s, string t) {
        int n=s.size();
        int m=t.size();
        int high=0;
        int low=0;

        vector<int>mpp1(256,0);
        for(int i=0;i<m;i++){
            mpp1[t[i]]++;
        }
        int strt=0;
        int res=INT_MAX;
        vector<int>mpp2(256,0);
        for(high=0;high<n;high++){
            mpp2[s[high]]++;
            while(fun1(mpp1,mpp2)){
             if(res>high-low+1){
                res=high-low+1;
                strt=low;
             }
               mpp2[s[low]]--; 
               low++;   
            }
        }
        if(res==INT_MAX)return "";
        return s.substr(strt,res);
    }
};
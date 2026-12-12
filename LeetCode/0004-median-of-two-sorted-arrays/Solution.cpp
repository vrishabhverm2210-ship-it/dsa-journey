class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        vector<int>res(n1+n2);
        int i=0;
        int j=0;
        int k=0;
        while(i<n1 && j<n2){
            if(nums1[i]<nums2[j]){
                res[k]=nums1[i];
                k++;
                i++;
            }
            else{
                 res[k]=nums2[j];
                k++;
                j++;
            }
        }
        while(i<n1){
              res[k]=nums1[i];
                k++;
                i++;
        }
        while(j<n2){
                res[k]=nums2[j];
                k++;
                j++;
        }

        int len=n1+n2;
      if (len % 2 == 0) {
    return (res[len/2 - 1] + res[len/2]) / 2.0;
}

return res[len/2];
    }
};
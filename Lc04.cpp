class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
     vector<int> merg =nums1;  
    merg.insert(merg.end(),nums2.begin(),nums2.end());
    sort(merg.begin(),merg.end());
    int n=merg.size();
        if(n%2==1){
            return merg[n/2];
        }else{
            return (merg[n/2-1]+merg[n/2])/2.0;
        }
    }
};

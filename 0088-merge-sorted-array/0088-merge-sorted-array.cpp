class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> ans;
        int first = 0, second = 0;
        while(first < m && second < n){
            if(nums1[first] <= nums2[second]){
                ans.push_back(nums1[first]);
                first++;
            }
            else{
                ans.push_back(nums2[second]);
                second++;
            }
        }
        while(first < m){
            ans.push_back(nums1[first]);
            first++;
        }
        while(second < n){
            ans.push_back(nums2[second]);
            second++;
        }
        for(int k=0; k<m+n; k++){
            nums1[k] =  ans[k];
        }
    }
};
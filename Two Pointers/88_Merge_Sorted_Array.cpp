class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> cpy;
        int i=0, j=0;
        while(i<m && j<n){
            if(nums1[i] <= nums2[j]){
                cpy.push_back(nums1[i]);
                i++;
            }
            else{
                cpy.push_back(nums2[j]);
                j++;
            }
        }
        while(i<m){
            cpy.push_back(nums1[i]);
            i++;
        }
        while(j<n){
            cpy.push_back(nums2[j]);
            j++;
        }
        nums1.clear();
        for(auto x : cpy){
            nums1.push_back(x);
        }
    }
};
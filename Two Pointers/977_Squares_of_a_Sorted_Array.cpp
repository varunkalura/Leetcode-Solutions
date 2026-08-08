class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> res;
        vector<int> a;
        vector<int> b;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] >= 0) b.push_back(nums[i]);
            else a.push_back(nums[i]);
        }
        if(a.size() == 0){
            for(int i=0; i<b.size(); i++){
                res.push_back(b[i]*b[i]);
            }
            return res;
        }
        if(b.size() == 0){
            for(int i=0; i<a.size(); i++){
                res.push_back(a[i]*a[i]);
            }
            reverse(res.begin(), res.end());
            return res;
        }
        for(int i=0; i<b.size(); i++){
            b[i] = b[i]*b[i];
        }
        for(int i=0; i<a.size(); i++){
            a[i] = a[i]*a[i];
        }
        reverse(a.begin(), a.end());
        int i=0, j=0;
        while(i < a.size() && j < b.size()){
            if(a[i] <= b[j]){
                res.push_back(a[i]);
                i++;
            }
            else{
                res.push_back(b[j]);
                j++;
            }
        }
        while(i < a.size()){
            res.push_back(a[i]);
            i++;
        }
        while(j < b.size()){
            res.push_back(b[j]);
            j++;
        }
        return res;
    }
};
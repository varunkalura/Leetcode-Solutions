class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0, j=height.size()-1, res=0;
        while(i<j){
            int breadth=j-i;
            int length =min(height[i], height[j]);
            int area= length*breadth;
            if(area > res){
                res = area;
            }
            if(height[i] < height[j]) i++;
            else j--;
        }
        if(res==INT_MIN) return 0;
        return res;
    }
};
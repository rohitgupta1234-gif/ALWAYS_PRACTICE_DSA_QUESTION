class Solution {
public:
    int maxArea(vector<int>& height) {
        int ans=0;
        int l=0, r=height.size()-1;
        while(l<r){
            int w=(r-l);
            int mini=min(height[l],height[r]);
            ans=max(ans,mini*w);
            if(height[l]<height[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return ans;
    }
};
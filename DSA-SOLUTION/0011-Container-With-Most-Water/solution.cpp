class Solution {
public:
    int maxArea(vector<int>& height) {
        int LP=0,RP=height.size()-1;
        int maxwater=0;
        while(LP<RP){
            int w,h;
            h=min(height[LP],height[RP]);
            w=RP-LP;
            int maxs=w*h;
            maxwater=max(maxs,maxwater);
            height[LP]<height[RP]?LP++:RP--;
       
            
        }
        return maxwater;
    }
};

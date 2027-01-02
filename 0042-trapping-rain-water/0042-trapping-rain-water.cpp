class Solution {
private:
    int findMaxLeft(vector<int>& height, int ind, vector<int>& dpLeft){
        if(ind<0) return 0;
        if(dpLeft[ind]!=-1) return dpLeft[ind];
        return dpLeft[ind]=max(height[ind], findMaxLeft(height,ind-1,dpLeft));
    }
    int findMaxRight(vector<int>& height, int ind, vector<int>& dpRight){
        if(ind>=height.size()) return 0;
        if(dpRight[ind]!=-1) return dpRight[ind];
        return dpRight[ind]=max(height[ind],findMaxRight(height, ind+1,dpRight));
    }
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int totalWater = 0;
        vector<int> dpLeft(n,-1),dpRight(n,-1);
        for(int i=1;i<n-1;i++){
            int maxLeft = findMaxLeft(height,i,dpLeft);
            int maxRight = findMaxRight(height,i,dpRight);
            int waterAtI = min(maxLeft,maxRight)-height[i];
            totalWater+=waterAtI;
        }
        return totalWater;
    }
};
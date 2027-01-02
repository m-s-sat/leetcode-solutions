class Solution {
private:
    int f(vector<int>& nums, int ind, int n,vector<int>& dp){
        if(ind>=n-1) return 0;
        if(dp[ind]!=-1) return dp[ind];
        int minJumps = 1e9;
        int maxJump = nums[ind];
        for(int j=1;j<=maxJump;j++){
            int nextInd = ind+j;
            if(nextInd<n) minJumps = min(minJumps,1+f(nums,nextInd,n,dp));
        }
        return dp[ind]=minJumps;
    }
    int f_tabulation(vector<int>& nums){
        int n = nums.size();
        vector<int> dp(n,0);
        for(int i=n-2;i>=0;i--){
            int minJumps = 1e9;
            int maxJumps = nums[i];
            for(int j=1;j<=maxJumps;j++){
                int nextInd = i+j;
                if(nextInd<n) minJumps = min(minJumps,1+dp[nextInd]);
            }
            dp[i]=minJumps;
        }
        return dp[0];
    }
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        return f_tabulation(nums);
        // vector<int> dp(n,-1);
        // return f(nums,0,n,dp);
    }
};
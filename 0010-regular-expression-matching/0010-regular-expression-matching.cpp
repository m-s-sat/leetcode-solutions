class Solution {
private:
    bool f(int i, int j, string s, string p, vector<vector<int>>& dp){
        if(j==p.size()) return i==s.size();
        if(dp[i][j]!=-1) return dp[i][j];
        bool match = (i<s.size()) && (s[i]==p[j] || p[j]=='.');
        if(j+1<p.size() && p[j+1]=='*') return dp[i][j]=f(i,j+2,s,p,dp)||(match && f(i+1,j,s,p,dp));
        return dp[i][j]=match && f(i+1,j+1,s,p,dp);
    }
    bool f_tabulation(string s, string p){
        int n = s.size();
        int m = p.size();
        vector<vector<int>> dp(n+1,vector<int>(m+1,0));
        dp[n][m]=1;
        for(int i=n;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                bool match = (i<n) && (s[i]==p[j] || p[j]=='.');
                if(j+1<m && p[j+1]=='*') dp[i][j] = dp[i][j+2] || (match && dp[i+1][j]);
                else dp[i][j] = match && dp[i+1][j+1];
            }
        }
        return dp[0][0];
    }
    bool space_optimization(string s, string p){
        int n = s.size();
        int m = p.size();
        vector<int> cur(m+1,0), front(m+1,0);
        front[m]=1;
        for(int i=n;i>=0;i--){
            cur[m] = i==n;
            for(int j=m-1;j>=0;j--){
                bool match = (i<n) && (s[i]==p[j] || p[j]=='.');
                if(j+1<m && p[j+1]=='*') cur[j] = cur[j+2] || (match && front[j]);
                else cur[j] = match && front[j+1];
            }
            front = cur;
        }
        return front[0];
    }
public:
    bool isMatch(string s, string p) {
        int n = s.size();
        int m = p.size();
        // vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
        // return f(0,0,s,p,dp);
        // return f_tabulation(s,p);
        return space_optimization(s,p);
    }
};
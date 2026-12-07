class Solution {
public:
    int sum=0;
   
    int findways(int m,int n,vector<vector<int>>&dp)
    {
        if(m==0 && n==0)
        return 1;

        if(m<0 || n<0) 
        return 0;
        if(dp[m][n]!=-1) return dp[m][n];
        sum=findways(m-1,n,dp)+findways(m,n-1,dp);
        return dp[m][n]=sum;
    }
    int uniquePaths(int m, int n) {

         vector<vector<int>>dp(m,vector<int>(n,-1));
        return findways(m-1,n-1,dp);
    }
};
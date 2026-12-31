class Solution {
public:
    int ftd(string & s1, string & s2, int i, int j, vector<vector<int>>& dp){
        int m= s1.length();
        int n= s2.length();
        if(i==m || j==n) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int ans=0;
        if(s1[i]==s2[j]){
            ans+=1+ftd(s1, s2, i+1, j+1, dp);
        }else{
            ans+=max(ftd(s1, s2, i+1, j, dp), ftd(s1, s2, i, j+1, dp));
        }
        return dp[i][j]=ans;
    }
    int longestCommonSubsequence(string text1, string text2) {
        int m= text1.length();
        int n= text2.length();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return ftd(text1, text2, 0, 0, dp);
    }
};
// Title: Longest Common Subsequence
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/longest-common-subsequence/

        for(int i = 1;i<=n1;i++){
        vector<vector<int>> dp(n1+1 , vector<int>(n2+1,0));
        int n1 = text1.size() , n2 = text2.size();
    int longestCommonSubsequence(string text1, string text2) {
public:
class Solution {
            for(int j = 1;j<=n2;j++){
                int ans = 0;
                if(text1[i-1] == text2[j-1]){
                    ans = 1+dp[i-1][j-1];
                }
                else{
                    ans = max(dp[i-1][j] , dp[i][j-1]);
                }
                dp[i][j] = ans;
            }
        }
        return dp[n1][n2];
    }

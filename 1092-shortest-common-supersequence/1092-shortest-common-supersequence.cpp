class Solution {
private:
    int lcsdp(string& text1, string& text2, int n1, int n2 ,vector<vector<int>> &dp) {
      for (int i = 1; i <= n1; i++) {
        for (int j = 1; j <= n2; j++) {
          if (text1[i - 1] == text2[j - 1])
            dp[i][j] = 1 + dp[i - 1][j - 1];
          else
            dp[i][j] = 0 + max(dp[i - 1][j], dp[i][j - 1]);
        }
      }
      return dp[n1][n2];
    }
public:
    string shortestCommonSupersequence(string s1, string s2) {
        int n1=s1.size();
        int n2=s2.size();
        vector<vector<int>> dp(n1+1,vector<int>(n2+1,0));
        int lenlcs=lcsdp(s1,s2,n1,n2,dp);
        int i=n1;
        int j=n2;
        string ans;
        while(i>0 && j>0){
            if(s1[i-1]==s2[j-1]){
                ans.push_back(s1[i-1]);
                i--;
                j--;
            }
            else{
                if(dp[i][j-1]<dp[i-1][j]){
                    ans.push_back(s1[i-1]);
                    i--;
                }
                else{
                    ans.push_back(s2[j-1]);
                    j--;
                }
            }
        }
        while(i){
            ans.push_back(s1[i-1]);
            i--;
        }
        while(j){
            ans.push_back(s2[j-1]);
            j--;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};